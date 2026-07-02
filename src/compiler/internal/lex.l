%{
/*
 * lex.l — Flex scanner for the LPC lexer.
 *
 * Whitespace, comments, operators/punctuation, numeric literals,
 * identifiers, '(' compound tokens (array/mapping/function-pointer open),
 * function-pointer $N params, and char literals are matched natively by
 * Flex's DFA (several via exclusive start conditions -- SC_FUNC_OPEN,
 * SC_CHAR_BODY/SC_CHAR_CLOSE, SC_BLOCK_COMMENT). String literals,
 * '#pragma'/'#line' directives, heredocs, and EOF/include-stack popping are
 * triggered by explicit Flex rules but still call into standalone parse*()
 * helpers in lex.cc, which keep their original hand-written,
 * raw-`outp`-reading algorithms unchanged (scratchpad string allocation,
 * UTF-8/unicode escapes, the ring-buffer include stack, dynamic heredoc
 * terminators, etc. were not worth the risk of a full rewrite into native
 * Flex start-condition rules -- see plans/flex-lexer-migration.md Phase 6
 * for the risk/value writeup). Only genuinely invalid input reaches the
 * catch-all `.` rule at the bottom.
 *
 * Caveat on comments specifically: the standalone preprocessor
 * (preprocessor.cc) already strips both "/* ... * /"-style and "//"-style
 * comments from its output before the lexer ever runs (replacing a block
 * comment with a single space, eliding a line comment outright -- see
 * LpcPreprocessor::run()). So in the actual compile pipeline, a literal
 * "/*" essentially never reaches SC_BLOCK_COMMENT below; it exists for
 * self-consistency of the grammar (and any direct/non-preprocessed use of
 * the lexer) rather than as a load-bearing part of normal compilation.
 * String literals get no such treatment -- the preprocessor passes quoted
 * text through byte-for-byte (it only avoids macro-expanding inside them),
 * so string escape decoding genuinely happens here.
 *
 * Include order: grammar_rules.h MUST come before grammar.autogen.h
 * because grammar.autogen.h references decl_t / func_block_t from it.
 *
 * Buffer synchronization: YY_INPUT below reads directly from lex.cc's
 * ring buffer (via outp/lpc_lex_yy_input), so `outp` always reflects the
 * total number of bytes ever handed to Flex -- which can run ahead of
 * the position of the token Flex just matched, since Flex may fetch
 * bytes in bulk and/or peek one extra lookahead character before
 * settling on the longest match. Whenever a rule hands control to one of
 * the raw-`outp`-reading parse*() helpers, it must first rewind `outp` by
 * exactly that unread remainder -- computed via
 * YY_PENDING_LOOKAHEAD() from Flex's own buffer bookkeeping -- and flush
 * Flex's buffer so the next top-level yylex() call re-reads fresh from the
 * corrected `outp` position. Without this, characters already
 * buffered-but-unconsumed by Flex would be silently skipped by the helper.
 *
 * A handful of these helpers (parseDirective(), parseHeredoc() on its
 * error paths, parseEofOrIncludePop() on include-stack pop) call `yylex()`
 * recursively themselves once they're done, to resume top-level scanning.
 * For those, the flush must happen BEFORE calling the helper, not after --
 * the recursive yylex() call needs Flex's buffer already reset.
 */
#include "base/std.h"

#include <algorithm>
#include <cstdlib>
#include <string>

#include "compiler/internal/compiler.h"
#include "compiler/internal/lex.h"
#include "compiler/internal/grammar_rules.h"
#include "compiler/internal/grammar.autogen.h"
#include "efuns.autogen.h"

// Strip '_' digit-group separators from a matched numeric token before
// handing it to strtoll/strtod (the Flex patterns below only allow '_'
// directly between two digits, so this is always safe).
static std::string lpc_strip_underscores(const char *text, int len) {
  std::string s(text, len);
  s.erase(std::remove(s.begin(), s.end(), '_'), s.end());
  return s;
}

// YY_INPUT: pull bytes from lex.cc's linked_buf_t ring via this bridge.
#define YY_INPUT(buf, result, max_size) \
    result = lpc_lex_yy_input(buf, max_size)

// Declared here; defined in lex.cc. Bridges Flex's buffer-fill requests to
// the existing ring-buffer, advancing `outp` for every byte handed to Flex.
extern "C" int lpc_lex_yy_input(char *buf, int max_size);

// Bytes Flex has already fetched into its buffer beyond the position it has
// actually matched/consumed so far (bulk pre-fetch and/or one-char DFA
// lookahead). See the file-level comment above for why this matters.
#define YY_PENDING_LOOKAHEAD() \
    ((yy_n_chars) - (int)((yy_c_buf_p) - YY_CURRENT_BUFFER_LVALUE->yy_ch_buf))

%}

%option noyywrap nounput noinput nodefault
%option never-interactive
%option 8bit
%option array

/* SC_FUNC_OPEN: after "(:" (function-pointer open), skip whitespace and
 * decide whether this is a named function reference "(: name" or an
 * anonymous function literal "(: expr :)". See the "(" rules below.
 * SC_CHAR_BODY / SC_CHAR_CLOSE: character literal 'c' -- exactly one body
 * char/escape, then a closing quote. See the "'" rule below.
 * SC_BLOCK_COMMENT: a C-style block comment. Unlike heredocs, the closing
 * delimiter is fixed (not a runtime-supplied terminator), so this is a good
 * native-Flex fit despite scanning an unbounded body. See the block-comment
 * open rule below. */
%x SC_FUNC_OPEN
%x SC_CHAR_BODY
%x SC_CHAR_CLOSE
%x SC_BLOCK_COMMENT

%%

[ \t\f\v\r] { /* ignore */ }
\n          { lpc_lex_newline(); }

"/*"        { BEGIN(SC_BLOCK_COMMENT); }
"//"[^\n]*  { /* line comment; trailing newline handled by the \n rule */ }

    /* Block comment body: matched natively, no outp access. A lone slash
     * is kept out of the ordinary-run pattern below (it gets its own rule
     * instead) so that a nested comment-open sequence starting right after
     * some other character is still recognized as its own two-character
     * unit and triggers the warning, rather than the slash being swept up
     * together with the preceding character by the catch-all run. */
<SC_BLOCK_COMMENT>"/*"      { yywarn("/* found in comment."); }
<SC_BLOCK_COMMENT>"*"+"/"   { BEGIN(INITIAL); }
<SC_BLOCK_COMMENT>"*"+      { /* run of '*' not (yet) followed by the closing '/' */ }
<SC_BLOCK_COMMENT>\n        { current_line++; }
<SC_BLOCK_COMMENT>[^*/\n]+  { /* ordinary comment text */ }
<SC_BLOCK_COMMENT>"/"       { /* lone '/', not the start of a nested "/*" */ }
<SC_BLOCK_COMMENT><<EOF>>   {
              lexerror("End of file in a comment");
              BEGIN(INITIAL);
            }

"0"[xX][0-9a-fA-F](_?[0-9a-fA-F])* {
              auto s = lpc_strip_underscores(yytext + 2, yyleng - 2);
              yylval.number = strtoll(s.c_str(), nullptr, 16);
              return L_NUMBER;
            }
"0"[bB][01](_?[01])* {
              auto s = lpc_strip_underscores(yytext + 2, yyleng - 2);
              yylval.number = strtoll(s.c_str(), nullptr, 2);
              return L_NUMBER;
            }
[0-9](_?[0-9])*"."(_?[0-9])+ {
              auto s = lpc_strip_underscores(yytext, yyleng);
              yylval.real = strtod(s.c_str(), nullptr);
              return L_REAL;
            }
%{
    /* A trailing '.' with no fraction digits (e.g. "1.") is still a valid
     * float -- but only when NOT immediately followed by another '.', which
     * must instead be left for the ".." range operator (e.g. "1..5" is
     * NUMBER(1) RANGE NUMBER(5), not REAL(1.0) DOT NUMBER(5)). */
%}
[0-9](_?[0-9])*"."/[^.] {
              auto s = lpc_strip_underscores(yytext, yyleng);
              yylval.real = strtod(s.c_str(), nullptr);
              return L_REAL;
            }
[0-9](_?[0-9])* {
              auto s = lpc_strip_underscores(yytext, yyleng);
              yylval.number = strtoll(s.c_str(), nullptr, 10);
              return L_NUMBER;
            }

[a-zA-Z_][a-zA-Z0-9_]* { return lpc_lex_resolve_identifier(); }

\"      {
          // parseStringLiteral() ignores its argument and reads the string
          // body itself, character-by-character, straight from `outp` (it
          // manages its own scratchpad allocation and UTF-8/unicode escape
          // decoding) -- exactly like skip_comment(), so it needs the same
          // pending-lookahead correction and buffer flush.
          outp -= YY_PENDING_LOOKAHEAD();
          int result = parseStringLiteral('"');
          YY_FLUSH_BUFFER;
          return result;
        }

    /* Character literals 'c': fully native via two exclusive start
     * conditions -- SC_CHAR_BODY matches exactly one escape sequence or raw
     * byte, SC_CHAR_CLOSE then requires the closing quote. No outp access
     * at all: unlike strings/heredocs, a char literal's body is exactly one
     * grammar unit, so there's no scratchpad allocator or multi-byte
     * accumulation for Flex to sidestep. */
"'"                     { BEGIN(SC_CHAR_BODY); }
<SC_CHAR_BODY>"\\n"     { yylval.number = '\n'; BEGIN(SC_CHAR_CLOSE); }
<SC_CHAR_BODY>"\\t"     { yylval.number = '\t'; BEGIN(SC_CHAR_CLOSE); }
<SC_CHAR_BODY>"\\r"     { yylval.number = '\r'; BEGIN(SC_CHAR_CLOSE); }
<SC_CHAR_BODY>"\\b"     { yylval.number = '\b'; BEGIN(SC_CHAR_CLOSE); }
<SC_CHAR_BODY>"\\a"     { yylval.number = '\x07'; BEGIN(SC_CHAR_CLOSE); }
<SC_CHAR_BODY>"\\e"     { yylval.number = '\x1b'; BEGIN(SC_CHAR_CLOSE); }
<SC_CHAR_BODY>"\\'"     { yylval.number = '\''; BEGIN(SC_CHAR_CLOSE); }
<SC_CHAR_BODY>"\\\""    { yylval.number = '"'; BEGIN(SC_CHAR_CLOSE); }
<SC_CHAR_BODY>"\\\\"    { yylval.number = '\\'; BEGIN(SC_CHAR_CLOSE); }
<SC_CHAR_BODY>"\\"[0-7]+ {
          yylval.number = strtoll(yytext + 1, nullptr, 8);
          if (yylval.number > 255) {
            yywarn("Illegal character constant.");
            yylval.number = 'x';
          }
          BEGIN(SC_CHAR_CLOSE);
        }
<SC_CHAR_BODY>"\\"[89]  {
          // Deviation from the original hand-written scanner (documented in
          // plans/flex-lexer-migration.md): '\8'/'\9' aren't valid octal, so
          // the original's strtoll() there consumed zero digits and fell
          // through to its "missing closing quote" check, reporting the
          // same "Illegal character constant" error by a different path.
          // Reported directly here instead of replicating that fallthrough.
          lexerror("Illegal character constant");
          yylval.number = 0;
          BEGIN(SC_CHAR_CLOSE);
        }
<SC_CHAR_BODY>"\\x"[0-9a-fA-F]+ {
          yylval.number = strtoll(yytext + 2, nullptr, 16);
          if (yylval.number > 255) {
            yywarn("Illegal character constant.");
            yylval.number = 'x';
          }
          BEGIN(SC_CHAR_CLOSE);
        }
<SC_CHAR_BODY>"\\x"     {
          yylval.number = 'x';
          yywarn("\\x must be followed by a valid hex value; interpreting as 'x' instead.");
          BEGIN(SC_CHAR_CLOSE);
        }
<SC_CHAR_BODY>"\\\n"    {
          // No refill_buffer() call needed here (unlike the legacy
          // raw-outp helpers): YY_INPUT already refills the ring buffer for
          // every byte Flex consumes, including these two.
          yylval.number = '\n';
          current_line++;
          total_lines++;
          BEGIN(SC_CHAR_CLOSE);
        }
<SC_CHAR_BODY>"\\".     {
          yywarn("Unknown \\ escape.");
          yylval.number = static_cast<unsigned char>(yytext[1]);
          BEGIN(SC_CHAR_CLOSE);
        }
    /* Matches the original's unconditional raw-byte fallback: any
     * non-backslash byte is the body char, including a literal quote (an
     * empty-looking char literal treats the immediate closing quote as the
     * body, then fails the following closing-quote check) or a literal
     * embedded newline (current_line is NOT incremented here -- only an
     * escaped newline counts as a line break, matching upstream). */
<SC_CHAR_BODY>[^\\]     {
          yylval.number = static_cast<unsigned char>(yytext[0]);
          BEGIN(SC_CHAR_CLOSE);
        }
<SC_CHAR_BODY><<EOF>>  {
          lexerror("Illegal character constant");
          yylval.number = 0;
          BEGIN(INITIAL);
          return L_NUMBER;
        }
<SC_CHAR_CLOSE>"'"     { BEGIN(INITIAL); return L_NUMBER; }
<SC_CHAR_CLOSE><<EOF>> {
          lexerror("Illegal character constant");
          BEGIN(INITIAL);
          return L_NUMBER;
        }
<SC_CHAR_CLOSE>.|\n    {
          yyless(0);
          lexerror("Illegal character constant");
          yylval.number = 0;
          BEGIN(INITIAL);
          return L_NUMBER;
        }

    /* $N function-pointer parameters: fully native, no outp access at all
     * -- unlike the string/char/paren rules above, this token's grammar
     * (an optional run of digits) has no line-counting or ring-buffer
     * interaction, so there's nothing left for a legacy helper to do that
     * Flex's own DFA can't do directly. */
"$"[0-9]+ {
          if (!current_function_context) {
            lexerror("$var illegal outside of function pointer.");
            return YYerror;
          }
          if (current_function_context->num_parameters < 0) {
            lexerror("$var illegal inside anonymous function pointer.");
            return YYerror;
          }
          if (yyleng - 1 > MAXLINE - 5) {
            lexerror("Line too long");
            return yylex();
          }
          yylval.number = atoll(yytext + 1) - 1;
          if (yylval.number < 0) {
            lexerror("In function parameter $num, num must be >= 1.");
          } else if (yylval.number > 254) {
            lexerror("only 255 parameters allowed.");
          } else if (yylval.number >= current_function_context->num_parameters) {
            current_function_context->num_parameters = yylval.number + 1;
          }
          return L_PARAMETER;
        }
"$"     {
          if (!current_function_context) {
            lexerror("$var illegal outside of function pointer.");
            return YYerror;
          }
          if (current_function_context->num_parameters < 0) {
            lexerror("$var illegal inside anonymous function pointer.");
            return YYerror;
          }
          return '$';
        }

    /* '(' compound tokens: "({" (array), "([" (mapping), "(:"/"(::"
     * (function-pointer open vs. plain '(' followed by the "::" scope
     * operator). Whitespace (but not comments) may freely separate '(' from
     * the following '{'/'['/ ':'. */
"("[ \t\r\n\v\f]*"{" {
          for (int i = 1; i < yyleng - 1; i++) {
            if (yytext[i] == '\n') current_line++;
          }
          return L_ARRAY_OPEN;
        }
"("[ \t\r\n\v\f]*"[" {
          for (int i = 1; i < yyleng - 1; i++) {
            if (yytext[i] == '\n') current_line++;
          }
          return L_MAPPING_OPEN;
        }
"("[ \t\r\n\v\f]*"::" {
          // '(' followed by the "::" scope operator, not a function-pointer
          // open. Put everything but '(' back -- whitespace included -- and
          // let "::" scan as its own L_COLON_COLON token next; Flex's own
          // whitespace/newline rules re-tokenize any pushed-back whitespace.
          yyless(1);
          return '(';
        }
"("[ \t\r\n\v\f]*":" {
          for (int i = 1; i < yyleng - 1; i++) {
            if (yytext[i] == '\n') current_line++;
          }
          BEGIN(SC_FUNC_OPEN);
        }
"("     { return '('; }

    /* Tail of "(:" -- skip further whitespace, then either a named
     * function-pointer reference "(: name" or an anonymous function literal
     * "(: expr :)" (anything else, pushed back for the next yylex() call). */
<SC_FUNC_OPEN>[ \t\r\n\v\f]+ {
          for (int i = 0; i < yyleng; i++) {
            if (yytext[i] == '\n') current_line++;
          }
        }
<SC_FUNC_OPEN>[a-zA-Z_][a-zA-Z0-9_]* {
          // Same shape as the '"'/"'"/"(" rules above: with function_flag
          // set, lpc_lex_resolve_identifier() reads one more byte straight
          // from `outp` (to disambiguate "(: foo ," from "(: foo(...)"), so
          // it needs the same pending-lookahead correction and buffer flush.
          // (The plain identifier rule earlier in this file never needs
          // this: function_flag is always 0 there -- see the Phase 4
          // deviation notes in plans/flex-lexer-migration.md.)
          BEGIN(INITIAL);
          function_flag = 1;
          outp -= YY_PENDING_LOOKAHEAD();
          int result = lpc_lex_resolve_identifier();
          YY_FLUSH_BUFFER;
          return result;
        }
<SC_FUNC_OPEN><<EOF>> {
          BEGIN(INITIAL);
          push_function_context();
          return L_FUNCTION_OPEN;
        }
<SC_FUNC_OPEN>. {
          yyless(0);
          BEGIN(INITIAL);
          push_function_context();
          return L_FUNCTION_OPEN;
        }

^"#"    {
          // Anchored to the start of a line -- replaces the hand-written
          // scanner's `*(outp - 2) == '\n'` check. A '#' NOT at the start
          // of a line simply won't match this rule and falls through to
          // the catch-all below, which reports it as illegal (matching the
          // original's `else { goto badlex; }`).
          //
          // Unlike the other lex.l-triggered helpers, parseDirective()
          // itself calls yylex() recursively once it's done consuming the
          // directive line (to resume scanning for the next real token),
          // so the flush must happen BEFORE calling it, not after -- that
          // recursive yylex() call needs Flex's buffer already reset.
          outp -= YY_PENDING_LOOKAHEAD();
          YY_FLUSH_BUFFER;
          return parseDirective();
        }

"@"     {
          // parseHeredoc() reads the terminator and body straight from
          // `outp`. Like parseDirective(), its error paths call yylex()
          // recursively, so flush before calling it, not after.
          outp -= YY_PENDING_LOOKAHEAD();
          YY_FLUSH_BUFFER;
          return parseHeredoc();
        }

"++"    { return L_INC; }
"+="    { yylval.number = F_ADD_EQ; return L_ASSIGN; }
"+"     { return '+'; }
"->"    { return L_ARROW; }
"--"    { return L_DEC; }
"-="    { yylval.number = F_SUB_EQ; return L_ASSIGN; }
"-"     { return '-'; }

"&&="   { yylval.number = F_LAND_EQ; return L_ASSIGN; }
"&&"    { return L_LAND; }
"&="    { yylval.number = F_AND_EQ; return L_ASSIGN; }
"&"     { return '&'; }

"||="   { yylval.number = F_LOR_EQ; return L_ASSIGN; }
"||"    { return L_LOR; }
"|="    { yylval.number = F_OR_EQ; return L_ASSIGN; }
"|"     { return '|'; }

"^="    { yylval.number = F_XOR_EQ; return L_ASSIGN; }
"^"     { return '^'; }

"<<="   { yylval.number = F_LSH_EQ; return L_ASSIGN; }
"<<"    { return L_LSH; }
"<="    { yylval.number = F_LE; return L_ORDER; }
"<"     { return '<'; }

">>="   { yylval.number = F_RSH_EQ; return L_ASSIGN; }
">>"    { return L_RSH; }
">="    { yylval.number = F_GE; return L_ORDER; }
">"     { yylval.number = F_GT; return L_ORDER; }

"*="    { yylval.number = F_MULT_EQ; return L_ASSIGN; }
"*"     { return '*'; }

"%="    { yylval.number = F_MOD_EQ; return L_ASSIGN; }
"%"     { return '%'; }

"/="    { yylval.number = F_DIV_EQ; return L_ASSIGN; }
"/"     { return '/'; }

"=="    { return L_EQ; }
"="     { yylval.number = F_ASSIGN; return L_ASSIGN; }

"??="   { yylval.number = F_NULLISH_EQ; return L_ASSIGN; }
"??"    { return L_QUESTION_QUESTION; }
"?"     { return '?'; }

"!="    { return L_NE; }
"!"     { return L_NOT; }

"::"    { return L_COLON_COLON; }
":"     { return ':'; }

"..."   { return L_DOT_DOT_DOT; }
".."    { return L_RANGE; }
"."     { return L_DOT; }

")"     { return ')'; }
"{"     { return '{'; }
"}"     { return '}'; }
"["     { return '['; }
"]"     { return ']'; }
";"     { return ';'; }
","     { return ','; }
"~"     { return '~'; }

<<EOF>> {
          // No text was matched (yyleng == 0) and Flex's own buffer
          // bookkeeping doesn't carry its usual "pending lookahead"
          // meaning at EOF, so don't apply the general rewind formula --
          // `outp` is already correctly positioned at the LEX_EOF sentinel.
          // parseEofOrIncludePop() may call yylex() recursively (on the
          // include-stack-pop path), so flush before calling, not after.
          YY_FLUSH_BUFFER;
          return parseEofOrIncludePop();
        }

.       {
          // Nothing above matched: genuinely invalid input. No outp
          // rewind/flush needed -- lpc_lex_badlex() only inspects the
          // character value, it doesn't touch outp or Flex's buffer.
          return lpc_lex_badlex(static_cast<unsigned char>(yytext[0]));
        }

%%
