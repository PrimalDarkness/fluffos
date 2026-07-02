%{
/*
 * lex.l — Flex scanner for the LPC lexer.
 *
 * Whitespace, comments, operators/punctuation, numeric literals, and
 * identifiers are matched natively by Flex's DFA. String/char literals,
 * function-pointer $N params, '(' compound tokens, '#pragma'/'#line'
 * directives, heredocs, and EOF/include-stack popping are triggered by
 * explicit Flex rules but still call into standalone parse*() helpers in
 * lex.cc, which keep their original hand-written, raw-`outp`-reading
 * algorithms unchanged (scratchpad string allocation, UTF-8/unicode
 * escapes, the ring-buffer include stack, etc. were not worth the risk of
 * a full rewrite into native Flex start-condition rules). Only genuinely
 * invalid input reaches the catch-all `.` rule at the bottom.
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
 * the raw-`outp`-reading parse*() helpers (or skip_comment()), it must
 * first rewind `outp` by exactly that unread remainder -- computed via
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

%%

[ \f\v\r]   { /* ignore */ }
\t          { if (CONFIG_INT(__RC_WARN_TAB__)) yywarn("<TAB>"); }
\n          { lpc_lex_newline(); }

"/*"        {
              outp -= YY_PENDING_LOOKAHEAD();
              skip_comment();
              YY_FLUSH_BUFFER;
            }
"//"[^\n]*  { /* line comment; trailing newline handled by the \n rule */ }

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

"'"     {
          // Same shape as the '"' rule above: parseCharLiteral() reads
          // everything itself straight from `outp`.
          outp -= YY_PENDING_LOOKAHEAD();
          int result = parseCharLiteral('\'');
          YY_FLUSH_BUFFER;
          return result;
        }

"$"     {
          // Same shape again: parseFunctionPointerParam() reads the
          // parameter number (or bails back to returning a bare '$')
          // straight from `outp`.
          outp -= YY_PENDING_LOOKAHEAD();
          int result = parseFunctionPointerParam('$');
          YY_FLUSH_BUFFER;
          return result;
        }

"("     {
          // parseOpenParen() looks ahead for "({" "([" "(:" straight from
          // `outp` to disambiguate from a plain '('.
          outp -= YY_PENDING_LOOKAHEAD();
          int result = parseOpenParen();
          YY_FLUSH_BUFFER;
          return result;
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
