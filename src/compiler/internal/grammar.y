/* This is to make emacs edit this in C mode: -*-C-*- */

%define lr.type ielr
%define parse.error detailed
%define parse.assert true
%define parse.lac full

%start all

%{
#include "base/std.h"
#include "compiler/internal/grammar_rules.h"

extern char *outp;

/*
 * LPC grammar — parse-tree generator.
 *
 * Rules are ordered top-down: the entry point and high-level structure
 * appear first; details and primitives are defined further below.
 * All bison rules may forward-reference nonterminals defined later.
 *
 * `context` tracks nesting state used for semantic error checking:
 *   SWITCH_CONTEXT, LOOP_CONTEXT, SPECIAL_CONTEXT, SWITCH_STRINGS,
 *   SWITCH_NUMBERS, SWITCH_RANGES, SWITCH_DEFAULT.
 */
int context;
int num_refs;
int func_present;

int yyparse(void);
%}

/* =========================================================================
 * Tokens
 * =========================================================================
 *
 * Single-character operator tokens are used as character literals in rules:
 *   '+'  '-'  '/'  '*'  '%'  '&'  '|'  '<'  '>'  '^'  '~'  '?'
 *   '{'  '}'  ','  ';'  ':'  '('  ')'  '['  ']'  '$'
 */

/* Literals */
%token L_STRING L_NUMBER L_REAL

/* Type keywords */
%token L_BASIC_TYPE L_TYPE_MODIFIER

/* Names: L_DEFINED_NAME is already in the symbol table; L_IDENTIFIER is new */
%token L_DEFINED_NAME L_IDENTIFIER

/* efun:: prefix for bypassing simul-efun overrides */
%token L_EFUN

/* Postfix / prefix increment-decrement */
%token L_INC L_DEC

/* Compound assignment:  +=  -=  |=  ... */
%token L_ASSIGN

/* Logical operators */
%token L_LAND L_LOR

/* Nullish coalescing:  ?? */
%token L_QUESTION_QUESTION

/* Bit-shift operators */
%token L_LSH L_RSH

/* Relational operators  >  >=  <=  (< is a literal character) */
%token L_ORDER

/* Logical not:  ! */
%token L_NOT

/* Control-flow keywords */
%token L_IF L_ELSE
%token L_SWITCH L_CASE L_DEFAULT L_RANGE L_DOT_DOT_DOT
%token L_WHILE L_DO L_FOR L_FOREACH L_IN
%token L_BREAK L_CONTINUE
%token L_RETURN

/* Member access and scope */
%token L_ARROW L_DOT L_INHERIT L_COLON_COLON

/* Compound literal openers:  ({  ([  (:  (: with new-syntax */
%token L_ARRAY_OPEN L_MAPPING_OPEN L_FUNCTION_OPEN L_NEW_FUNCTION_OPEN

/* Built-in special forms */
%token L_SSCANF L_CATCH
%token L_ARRAY
%token L_REF
%token L_PARSE_COMMAND L_TIME_EXPRESSION
%token L_CLASS L_NEW
%token L_PARAMETER   /* anonymous-function parameter placeholder: $1, $2, ... */

/* Debug-only introspection token (compiled out in release) */
%token L_TREE

/* Used only by lpcfmt (the LPC formatter), never by the driver */
%token L_PREPROCESSOR_COMMAND

/* =========================================================================
 * Operator precedence (low to high; last entry binds tightest)
 * Mirrors C's table with LPC extensions (?? nullish coalescing).
 * =========================================================================
 */
%nonassoc LOWER_THAN_ELSE   /* resolves the dangling-else shift/reduce conflict */
%nonassoc L_ELSE

%right L_ASSIGN               /* =  +=  -=  *=  /=  %=  &=  |=  ^=  <<=  >>= */
%right '?'                    /* ternary  a ? b : c */
%left L_QUESTION_QUESTION     /* nullish coalescing  a ?? b */
%left L_LOR                   /* || */
%left L_LAND                  /* && */
%left '|'                     /* bitwise or */
%left '^'                     /* bitwise xor */
%left '&'                     /* bitwise and */
%left L_EQ L_NE               /* ==  != */
%left L_ORDER '<'             /* >  >=  <= and < */
%left L_LSH L_RSH             /* <<  >> */
%left '+' '-'
%left '*' '%' '/'
%right L_NOT '~'              /* !  ~  (unary prefix) */
%nonassoc L_INC L_DEC         /* ++  --  (prefix and postfix handled in rules) */

/* =========================================================================
 * Semantic value union
 * =========================================================================
 */
%union
{
  LPC_INT number;              /* integers, opcodes, type flags */
  LPC_FLOAT real;              /* floating-point literals */
  char *string;                /* scratch-allocated string */
  argument_t argument;         /* function parameter list metadata */
  ident_hash_elem_t *ihe;      /* symbol-table entry for a known name */
  parse_node_t *node;          /* parse-tree node (most non-terminals) */
  function_context_t *contextp; /* saved function-context pointer */
  decl_t decl;                 /* block/declaration info (node + local count) */
  func_block_t func_block;     /* saved state for anonymous function body */
  struct {
    struct ident_hash_elem_t *ihe;
    LPC_INT classname_index;
  } class_header;              /* class name and index during class declaration */
  struct {
    parse_node_t *expr;
    LPC_INT saved_context;
    LPC_INT saved_cases_size;
  } switch_header;             /* switch discriminant and saved case-table state */
  struct {
    LPC_INT saved_context;
    LPC_INT saved_refs;
  } call_open;                 /* context/refs captured at the '(' of a call */
}

/* =========================================================================
 * Non-terminal type annotations
 * =========================================================================
 */

%type <number> efun_override L_ASSIGN L_ORDER
%type <number> L_PARAMETER single_new_local_def
%type <number> L_NUMBER
%type <number> constant
%type <real>   L_REAL
%type <string> L_STRING string_const string_literal
%type <argument> argument_list argument
%type <ihe> L_DEFINED_NAME
%type <number> type optional_star type_modifier_list
%type <number> opt_basic_type L_TYPE_MODIFIER L_BASIC_TYPE basic_type atomic_type
%type <number> cast arg_type opt_atomic_type param_decl
%type <number> L_NEW_FUNCTION_OPEN functional_open
%type <string> L_IDENTIFIER L_EFUN function_name identifier new_local_name
%type <node> optional_default_arg_value
%type <node> number real string expr comma_expr for_expr sscanf catch
%type <node> parse_command time_expression opt_arg_list arg_list opt_pair_list
%type <node> pair_list assoc_pair primary_expr lvalue function_call lvalue_list
%type <node> new_local_def statement while cond do switch case
%type <node> return optional_else_part block_or_semi
%type <node> case_label switch_block
%type <node> spread_expr expr_or_block
%type <node> single_new_local_def_with_init
%type <node> class_init opt_class_init all def function
%type <node> program modifier_change inheritance type_decl
%type <node> tree
%type <decl> local_declarations local_name_list block
%type <decl> foreach_var foreach_vars for_init foreach for
%type <decl> local_declaration_statement block_statements
%type <class_header> class_header
%type <switch_header> switch_header
%type <call_open> call_open
%type <number> local_decl_header local_decl_statement_header
%type <func_block> lambda_return_type

%%

/* =========================================================================
 * 1. Entry point and top-level structure
 * =========================================================================
 */

/* The entire compilation unit. */
all:
  program  { rule_program($1); }
;

/* A sequence of top-level definitions, separated by optional stray semicolons. */
program:
  program def opt_semicolon  { rule_program_append(&$$, $1, $2); }
  | %empty                   { $$ = 0; }
;

/* A stray ';' after a top-level definition is legal; warn, don't error. */
opt_semicolon:
  %empty
  | ';'  { rule_opt_semicolon(); }
;

/* A single top-level definition:
 *   function or forward prototype
 *   global variable declaration
 *   inherit statement
 *   class declaration
 *   access modifier change (private:  public:  etc.)
 */
def:
  function
  | type name_list ';'  { rule_def_global_var($1); $$ = 0; }
  | inheritance
  | type_decl
  | modifier_change
;

/* =========================================================================
 * 2. Function definitions
 * =========================================================================
 */

/* A complete function definition or forward prototype.
 *
 * Mid-rule positions:
 *   4: after  type optional_star identifier  -- establish function type
 *   8: after  '(' argument ')'              -- register prototype
 *   9: block_or_semi                        -- the body (or ';' prototype)
 */
function:
  type optional_star identifier
    { $<number>$ = rule_func_type($1, $2, $3); }
  '(' argument ')'
    { $<number>$ = rule_func_proto($<number>4, $2, &$3, $6); }
  block_or_semi
    { rule_func(&$$, $<number>4, $2, $3, $6, &$<number>8, &$<node>9); }
;

/* The body of a function: a {block} or ';' for forward prototypes. */
block_or_semi:
  block   { $$ = rule_block_or_semi($1.node); }
  | ';'   { $$ = 0; }
  | error { $$ = 0; }
;

/* =========================================================================
 * 3. Statements
 * =========================================================================
 */

/* A statement: expression, control flow, compound form, or jump. */
statement:
  comma_expr ';'    { $$ = rule_statement_expr($1); }
  | cond
  | while
  | do
  | for             { $$ = rule_statement_compound_stmt($1); }
  | foreach         { $$ = rule_statement_compound_stmt($1); }
  | switch
  | return
  | block           { $$ = rule_statement_compound_stmt($1); }
  | ';'             { $$ = 0; }
  | L_BREAK    ';'  { $$ = rule_statement_break(); }
  | L_CONTINUE ';'  { $$ = rule_statement_continue(); }
;


/* return;  or  return expr; */
return:
  L_RETURN ';'               { rule_return_void(&$$); }
  | L_RETURN comma_expr ';'  { rule_return_expr(&$$, $2); }
;

/* if-else.  Dangling-else resolved by LOWER_THAN_ELSE / L_ELSE precedence. */
cond:
  L_IF '(' comma_expr ')' statement optional_else_part
    { rule_cond(&$$, $3, $5, $6); }
;

optional_else_part:
  %empty %prec LOWER_THAN_ELSE  { $$ = 0; }
  | L_ELSE statement             { $$ = $2; }
;

/* while loop.  Position 5 is the mid-rule action that saves context and
 * enters LOOP_CONTEXT; position 6 is the statement body. */
while:
  L_WHILE '(' comma_expr ')'
    { $<number>$ = rule_loop_open(); }
  statement
    { rule_while(&$$, $3, $6, $<number>5); }
;

/* do-while loop.  Position 2 is the mid-rule action that saves context. */
do:
  L_DO { $<number>$ = rule_loop_open(); }
  statement L_WHILE '(' comma_expr ')' ';'
    { rule_do(&$$, $3, $6, $<number>2); }
;

/* for loop.  Position 9 is the mid-rule; rule_for_pre sets LOOP_CONTEXT
 * internally and writes the saved context to its second argument. */
for:
  L_FOR '(' for_init ';' for_expr ';' for_expr ')'
    { rule_for_pre(&$<decl>3, &$<number>$); }
  statement
    { rule_for(&$$, &$<decl>3, $5, $7, $10, $<number>9); }
;

/* foreach loop.  Position 7 is the mid-rule; rule_foreach_pre sets
 * LOOP_CONTEXT internally and writes the saved context to its third arg. */
foreach:
  L_FOREACH '(' foreach_vars L_IN expr ')'
    { rule_foreach_pre(&$<decl>3, $5, &$<number>$); }
  statement
    { rule_foreach(&$$, &$<decl>3, $8, $<number>7); }
;

/* switch.  Local declarations before the first case are allowed (C89-style). */
switch:
  switch_header '{' local_declarations case switch_block '}'
    { rule_switch(&$$, $1.expr, &$3, $4, $5, $1.saved_context, $1.saved_cases_size); }
;

/* =========================================================================
 * 4. Blocks and local variable declarations
 * =========================================================================
 */

/* A brace-enclosed block.  Position 2 is the mid-rule that saves the
 * current local-variable count so it can be restored when the block exits. */
block:
  '{' { $<number>$ = rule_block_open(); }
  block_statements '}'
    { rule_block(&$$, $3.node, $<number>2); }
;

/* Sequence of statements and interleaved local declarations inside a block. */
block_statements:
  %empty
    { rule_block_statements_empty(&$$); }
  | statement block_statements
    { rule_block_statements_stmt(&$$, $1, &$2); }
  | local_declaration_statement block_statements
    { rule_block_statements_decl(&$$, &$1, &$2); }
  | error ';' block_statements
    { rule_block_statements_error(&$$, &$3); }
;

/* A typed local variable declaration used as a statement. */
local_decl_statement_header:
  basic_type  { rule_local_declaration_statement_set_type($1); $$ = $1; }
;

local_declaration_statement:
  local_decl_statement_header local_name_list ';'
    { rule_local_declaration_statement(&$$, &$2); }
;

/* Local declarations before the first case label in a switch body. */
local_decl_header:
  basic_type  { rule_local_declarations_set_type($1); $$ = $1; }
;

local_declarations:
  %empty
    { $$.node = 0; $$.num = 0; }
  | local_declarations local_decl_header local_name_list ';'
    { rule_local_declarations(&$$, &$1, &$3); }
;

/* =========================================================================
 * 5. Expressions
 *
 * Hierarchy (tightest to loosest):
 *   primary_expr  -- atoms and postfix operations
 *   expr          -- unary, binary, assignment, ternary
 *   comma_expr    -- comma (sequence) operator
 *
 * Operator precedence is resolved by %left/%right declarations above,
 * so expr is a single flat rule with no precedence-climbing chains.
 * =========================================================================
 */

/* The sequence (comma) operator. */
comma_expr:
  expr                    { $$ = $1; }
  | comma_expr ',' expr   { rule_comma_expr(&$$, $1, $3); }
;

expr:
  ref lvalue                          { rule_expr_ref(&$$, $2); }
  | lvalue L_ASSIGN expr              { rule_expr_assign(&$$, $1, $2, $3); }
  | error L_ASSIGN expr               { rule_expr_assign_error(&$$, $3); }

  | expr '?' expr ':' expr %prec '?'  { rule_expr_ternary(&$$, $1, $3, $5); }
  | expr L_QUESTION_QUESTION expr     { rule_expr_nullish(&$$, $1, $3); }
  | expr L_LOR  expr                  { rule_expr_lor(&$$, $1, $3); }
  | expr L_LAND expr                  { rule_expr_land(&$$, $1, $3); }

  | expr '|' expr   { rule_expr_or(&$$, $1, $3); }
  | expr '^' expr   { rule_expr_xor(&$$, $1, $3); }
  | expr '&' expr   { rule_expr_and(&$$, $1, $3); }

  | expr L_EQ    expr   { rule_expr_eq(&$$, $1, $3); }
  | expr L_NE    expr   { rule_expr_ne(&$$, $1, $3); }
  | expr L_ORDER expr   { rule_expr_order(&$$, $1, $2, $3); }
  | expr '<'     expr   { rule_expr_lt(&$$, $1, $3); }

  | expr L_LSH expr  { rule_expr_lsh(&$$, $1, $3); }
  | expr L_RSH expr  { rule_expr_rsh(&$$, $1, $3); }

  | expr '+' expr  { rule_expr_add(&$$, $1, $3); }
  | expr '-' expr  { rule_expr_sub(&$$, $1, $3); }
  | expr '*' expr  { rule_expr_mul(&$$, $1, $3); }
  | expr '%' expr  { rule_expr_mod(&$$, $1, $3); }
  | expr '/' expr  { rule_expr_div(&$$, $1, $3); }

  | cast expr  %prec L_NOT     { rule_expr_cast(&$$, $1, $2); }
  | L_INC lvalue  %prec L_NOT  { rule_expr_pre_inc(&$$, $2); }
  | L_DEC lvalue  %prec L_NOT  { rule_expr_pre_dec(&$$, $2); }
  | L_NOT expr                 { rule_expr_not(&$$, $2); }
  | '~'   expr                 { rule_expr_compl(&$$, $2); }
  | '-'   expr  %prec L_NOT    { rule_expr_neg(&$$, $2); }

  | lvalue L_INC  { rule_expr_post_inc(&$$, $1); }
  | lvalue L_DEC  { rule_expr_post_dec(&$$, $1); }

  | primary_expr
  | sscanf
  | parse_command
  | time_expression
  | number
  | real
;

/* lvalue: syntactically a primary_expr, verified to be an assignable location. */
lvalue:
  primary_expr  { $$ = rule_lvalue($1); }
;

/* =========================================================================
 * 6. Primary expressions -- atoms and postfix operations
 * =========================================================================
 */

primary_expr:
  function_call
  | L_DEFINED_NAME                   { rule_primary_expr_defined_name(&$$, $1); }
  | L_IDENTIFIER                     { rule_primary_expr_identifier(&$$, $1); }
  | L_PARAMETER                      { rule_primary_expr_parameter(&$$, $1); }
  | string
  | '(' comma_expr ')'               { $$ = $2; }
  | catch
  | tree

  /* Dollar-expression: $(expr) -- evaluates expr in the enclosing context.
   * Position 3 is the mid-rule action that saves the current function context. */
  | '$' '(' { rule_dollar_open(&$<contextp>$); } comma_expr ')'
    { rule_primary_expr_dollar_expr(&$$, $<contextp>3, $4); }

  /* Member access */
  | primary_expr L_ARROW identifier   { rule_primary_expr_member_arrow(&$$, $1, $3); }
  | primary_expr L_DOT   identifier   { rule_primary_expr_member_dot(&$$, $1, $3); }

  /* Subscript and slice indexing -- eight range forms combining forward (n)
   * and reverse-from-end (<n) endpoints, plus open-ended variants. */
  | primary_expr '[' comma_expr ']'
    { rule_primary_expr_index(&$$, $1, $3); }
  | primary_expr '[' '<' comma_expr ']'
    { rule_primary_expr_index_r(&$$, $1, $4); }
  | primary_expr '[' comma_expr L_RANGE comma_expr ']'
    { rule_primary_expr_range_nn(&$$, $1, $3, $5); }
  | primary_expr '[' '<' comma_expr L_RANGE comma_expr ']'
    { rule_primary_expr_range_rn(&$$, $1, $4, $6); }
  | primary_expr '[' '<' comma_expr L_RANGE '<' comma_expr ']'
    { rule_primary_expr_range_rr(&$$, $1, $4, $7); }
  | primary_expr '[' comma_expr L_RANGE '<' comma_expr ']'
    { rule_primary_expr_range_nr(&$$, $1, $3, $6); }
  | primary_expr '[' comma_expr L_RANGE ']'
    { rule_primary_expr_range_ne(&$$, $1, $3); }
  | primary_expr '[' '<' comma_expr L_RANGE ']'
    { rule_primary_expr_range_re(&$$, $1, $4); }
  | primary_expr '[' L_RANGE '<' comma_expr ']'
    { rule_primary_expr_range_nr(&$$, $1, 0, $5); }
  /* Two extra alternatives to avoid a reduce/reduce conflict on ':': */
  | primary_expr '[' '<' comma_expr L_RANGE '<' expr ']'
    { rule_primary_expr_range_rr(&$$, $1, $4, $7); }
  | primary_expr '[' '<' comma_expr L_RANGE expr ']'
    { rule_primary_expr_range_rn(&$$, $1, $4, $6); }

  /* Anonymous function / lambda:  int (int x) { return x + 1; }
   * lambda_return_type is at position 1, argument at 3, block at 5. */
  | lambda_return_type '(' argument ')' block
    { rule_primary_expr_anon_func(&$$, &$<func_block>1, &$<argument>3, &$<decl>5); }

  /* First-class function constructors:
   *   (:)               -- zero-arg functional
   *   (: , a, b :)      -- functional with bound arguments
   *   (: expr :)        -- expression wrapped as a functional */
  | functional_open ':' ')'
    { rule_primary_expr_functional_1(&$$, $1); }
  | functional_open ',' arg_list ':' ')'
    { rule_primary_expr_functional_2(&$$, $1, $3); }
  | L_FUNCTION_OPEN comma_expr ':' ')'
    { rule_primary_expr_functional_3(&$$, $2); }

  /* Compound literals */
  | L_MAPPING_OPEN opt_pair_list ']' ')'   { rule_primary_expr_mapping(&$$, $2); }
  | L_ARRAY_OPEN opt_arg_list '}' ')'      { rule_primary_expr_array(&$$, $2); }
;

/* =========================================================================
 * 7. Function calls
 * =========================================================================
 */

/* call_open captures the '(' and saves the simul-efun ref count / context. */
call_open:
  '('  { rule_call_open(&$$.saved_context, &$$.saved_refs); }
;

/* All the ways to call a function in LPC:
 *   efun::name(...)            -- bypass simul-efun, call driver efun
 *   new(...)                   -- clone and initialize an object
 *   new(class Foo, f:v, ...)   -- allocate a class instance
 *   name(...)                  -- known or bare identifier call
 *   expr[idx](...)             -- call via indexed function pointer
 *   expr->method(...)          -- call a method on an object
 *   (*fp)(...)                 -- call via function pointer
 */
function_call:
  efun_override call_open opt_arg_list ')'
    { rule_function_call_efun(&$$, $1, $3, $2.saved_context, $2.saved_refs); }
  | L_NEW call_open opt_arg_list ')'
    { rule_function_call_new(&$$, $3, $2.saved_context, $2.saved_refs); }
  | L_NEW '(' L_CLASS L_DEFINED_NAME opt_class_init ')'
    { rule_function_call_new_class(&$$, $4, $5); }
  | L_NEW '(' L_CLASS L_IDENTIFIER opt_class_init ')'
    { rule_function_call_new_class_undef(&$$, $4, $5); }
  | L_DEFINED_NAME call_open opt_arg_list ')'
    { rule_function_call_defined_name(&$$, $1, $3, $2.saved_context, $2.saved_refs); }
  | function_name call_open opt_arg_list ')'
    { rule_function_call_name(&$$, $1, $3, $2.saved_context, $2.saved_refs); }
  | primary_expr '[' comma_expr ']' call_open opt_arg_list ')'
    { rule_function_call_indexed(&$$, $1, $3, $6, $5.saved_context, $5.saved_refs); }
  | primary_expr L_ARROW identifier call_open opt_arg_list ')'
    { rule_function_call_arrow(&$$, $1, $3, $5, $4.saved_context, $4.saved_refs); }
  | '(' '*' comma_expr ')' call_open opt_arg_list ')'
    { rule_function_call_star(&$$, $3, $6, $5.saved_context, $5.saved_refs); }
;

/* =========================================================================
 * 8. Special built-in forms
 * =========================================================================
 */

/* sscanf(str, fmt, lvalue, ...) */
sscanf:
  L_SSCANF '(' expr ',' expr lvalue_list ')'
    { rule_sscanf(&$$, $3, $5, $6); }
;

/* parse_command(cmd, env, fmt, lvalue, ...) */
parse_command:
  L_PARSE_COMMAND '(' expr ',' expr ',' expr lvalue_list ')'
    { rule_parse_command(&$$, $3, $5, $7, $8); }
;

/* catch(expr) or catch { stmts } -- evaluates body; returns 0 or an error string.
 * Position 2 is the mid-rule that saves context and enters SPECIAL_CONTEXT. */
catch:
  L_CATCH { $<number>$ = rule_special_context_open(); }
  expr_or_block
    { rule_catch(&$$, $3, $<number>2); }
;

/* time_expression(expr) or time_expression { stmts } -- returns tick count.
 * Position 2 is the mid-rule that saves context and enters SPECIAL_CONTEXT. */
time_expression:
  L_TIME_EXPRESSION { $<number>$ = rule_special_context_open(); }
  expr_or_block
    { rule_time_expression(&$$, $3, $<number>2); }
;

/* tree: debug-only parse-tree pretty-printer. */
tree:
  L_TREE block
    { rule_tree_block(&$$, $2.node); }
  | L_TREE '(' comma_expr ')'
    { rule_tree_expr(&$$, $3); }
;

/* =========================================================================
 * 9. Switch internals
 * =========================================================================
 */

/* Switch discriminant: captures the test expression and saves case-table state. */
switch_header:
  L_SWITCH '(' comma_expr ')'
    { $$.expr = $3; rule_switch_pre(&$$.saved_context, &$$.saved_cases_size); }
;

/* The body after the first case label: interleaved case labels and statements. */
switch_block:
  case switch_block         { rule_switch_block_case(&$$, $1, $2); }
  | statement switch_block  { rule_switch_block_stmt(&$$, $1, $2); }
  | %empty                  { rule_switch_block_empty(&$$); }
;

/* A case or default label.  LPC supports integer ranges:
 *   case 1..5:   case 1..:   case ..5:  */
case:
  L_CASE case_label ':'
    { rule_case_single(&$$, $2); }
  | L_CASE case_label L_RANGE case_label ':'
    { rule_case_range(&$$, $2, $4); }
  | L_CASE case_label L_RANGE ':'
    { rule_case_range_from(&$$, $2); }
  | L_CASE L_RANGE case_label ':'
    { rule_case_range_to(&$$, $3); }
  | L_DEFAULT ':'
    { rule_case_default(&$$); }
;

/* A case label value: compile-time integer or string literal.
 * Note: a switch cannot mix integer and string cases. */
case_label:
  constant        { rule_case_label_constant(&$$, $1); }
  | string_const  { rule_case_label_string(&$$, $1); }
;

/* =========================================================================
 * 10. For / foreach internals
 * =========================================================================
 */

/* The optional condition or step clause of a for loop. */
for_expr:
  %empty      { $$ = 0; }
  | comma_expr
;

/* The initialization clause: an expression or a typed local scoped to the loop. */
for_init:
  for_expr
    { rule_for_init_expr(&$$, $1); }
  | single_new_local_def_with_init
    { rule_for_init_local(&$$, $1); }
;

/* A single foreach iteration variable. */
foreach_var:
  L_DEFINED_NAME          { rule_foreach_var_defined(&$$, $1); }
  | single_new_local_def  { rule_foreach_var_new_local(&$$, $1); }
  | L_IDENTIFIER          { rule_foreach_var_identifier(&$$, $1); }
;

/* foreach supports one or two iteration variables. */
foreach_vars:
  foreach_var
    { rule_foreach_vars_single(&$$, &$1); }
  | foreach_var ',' foreach_var
    { rule_foreach_vars_double(&$$, &$1, &$3); }
;

/* =========================================================================
 * 11. Class declarations
 * =========================================================================
 */

/* A complete class declaration:  class Foo { int x; string name; } */
type_decl:
  class_header member_list '}'
    { rule_define_class_members($1.ihe, $1.classname_index); $$ = 0; }
;

/* The opening of a class definition: registers the name and saves its index. */
class_header:
  type_modifier_list L_CLASS identifier '{'
    { $$.ihe = rule_define_class(&$$.classname_index, $3); }
;

/* The body of a class: zero or more  type field, field;  lines. */
member_list:
  %empty
  | member_list basic_type { rule_member_list_set_type($2); }
      member_name_list ';'
;

/* Comma-separated list of member field names sharing one type. */
member_name_list:
  member_name
  | member_name ',' member_name_list
;

/* A single class member field declaration. */
member_name:
  optional_star identifier  { rule_member_name($1, $2); }
;

/* A single class member initializer in  new(class Foo, field: value, ...) */
class_init:
  identifier ':' expr  { $$ = rule_class_init($1, $3); }
;

/* Zero or more  , field: value  initializers after the class name. */
opt_class_init:
  %empty                           { $$ = rule_opt_class_init_empty(); }
  | opt_class_init ',' class_init  { $$ = rule_opt_class_init($1, $3); }
;

/* =========================================================================
 * 12. Types and modifiers
 * =========================================================================
 */

/* A full type: modifiers + optional base type.
 *   static int     private     (modifiers only, type inferred)
 */
type:
  type_modifier_list opt_basic_type  { $$ = rule_type($1, $2); }
;

/* Zero or more type modifiers (private, public, static, ...) as a bitmask. */
type_modifier_list:
  %empty                                 { $$ = 0; }
  | L_TYPE_MODIFIER type_modifier_list   { $$ = rule_type_modifier_list($1, $2); }
;

/* Optional base type; defaults to TYPE_ANY. */
opt_basic_type:
  basic_type
  | %empty  { $$ = rule_opt_basic_type_empty(); }
;

/* A type that may carry the array modifier:  int  or  int *  or  int array */
basic_type:
  atomic_type
  | opt_atomic_type L_ARRAY  { $$ = $1 | TYPE_MOD_ARRAY; }
;

/* Like atomic_type but defaults to TYPE_ANY when omitted. */
opt_atomic_type:
  atomic_type
  | %empty  { $$ = rule_opt_basic_type_empty(); }
;

/* A base type without the array modifier:  int, string, object, class Foo, ... */
atomic_type:
  L_BASIC_TYPE
  | L_CLASS L_DEFINED_NAME  { $$ = rule_atomic_type_class($2); }
  | L_CLASS L_IDENTIFIER    { $$ = rule_atomic_type_class_identifier($2); }
;

/* A parameter type that may also be passed by reference:  int & */
arg_type:
  basic_type
  | basic_type ref  { $$ = $1 | LOCAL_MOD_REF; }
;

/* An explicit type cast:  (int)  or  (string *) */
cast:
  '(' basic_type optional_star ')'  { $$ = rule_cast($2, $3); }
;

/* The '*' array-pointer modifier. */
optional_star:
  %empty  { $$ = 0; }
  | '*'   { $$ = TYPE_MOD_ARRAY; }
;

/* =========================================================================
 * 13. Identifiers and name qualification
 * =========================================================================
 */

/* An identifier, possibly already in the symbol table. */
identifier:
  L_DEFINED_NAME  { $$ = rule_identifier_defined_name($1); }
  | L_IDENTIFIER
;

/* A name being introduced as a new local or parameter. */
new_local_name:
  L_IDENTIFIER
  | L_DEFINED_NAME  { $$ = rule_new_local_name_redefine($1); }
;

/* efun::name -- bypass any simul-efun override and call the driver efun. */
efun_override:
  L_EFUN L_COLON_COLON identifier  { $$ = rule_efun_override($3); }
  | L_EFUN L_COLON_COLON L_NEW     { $$ = rule_efun_override_new(); }
;

/* A potentially qualified function name.
 *   foo              -- local or global function
 *   ::foo            -- this object, bypassing inheritance
 *   ClassName::foo   -- specific inherited class
 *   int::to_string   -- built-in type method
 */
function_name:
  L_IDENTIFIER
  | L_COLON_COLON identifier               { $$ = rule_function_name_colon_colon($2); }
  | L_BASIC_TYPE L_COLON_COLON identifier  { $$ = rule_function_name_type($1, $3); }
  | identifier L_COLON_COLON identifier    { $$ = rule_function_name_obj($1, $3); }
;

/* inherit "/path/to/file"; */
inheritance:
  type_modifier_list L_INHERIT string_const ';'
    { if (rule_inheritence(&$$, $1, $3)) { YYACCEPT; } }
;

/* private:  or  public:  -- switches the default access for subsequent defs. */
modifier_change:
  type_modifier_list ':'  { $$ = rule_modifier_change($1); }
;

/* =========================================================================
 * 14. Function parameters and local variable definitions
 * =========================================================================
 */

/* A complete formal parameter list: possibly empty, possibly variadic. */
argument:
  %empty
    { $$.num_arg = 0; $$.flags = 0; }
  | argument_list
  | argument_list L_DOT_DOT_DOT
    { rule_argument_varargs(&$$, &$1); }
;

/* One or more comma-separated param_decl entries. */
argument_list:
  param_decl
    { rule_argument_list_single(&$$, $1); }
  | argument_list ',' param_decl
    { rule_argument_list_multi(&$$, &$1, $3); }
;

/* A single formal parameter:
 *   int        -- typed, anonymous (prototype-only)
 *   int x      -- typed and named
 *   x          -- untyped and named (legacy, treated as mixed)
 */
param_decl:
  arg_type optional_star
    { $$ = rule_param_decl_typed($1 | $2); }
  | arg_type optional_star new_local_name optional_default_arg_value
    { $$ = rule_param_decl_typed_name($1 | $2, $3, $optional_default_arg_value); }
  | new_local_name
    { $$ = rule_param_decl_untyped_name($1); }
;

/* Default argument value:  : (: expr :) */
optional_default_arg_value:
  %empty                                  { $$ = 0; }
  | ':' L_FUNCTION_OPEN comma_expr ':' ')'  { $$ = rule_default_arg_value($3); }
;

/* One or more comma-separated local definitions sharing a type. */
local_name_list:
  new_local_def
    { rule_local_name_list_single(&$$, $1); }
  | new_local_def ',' local_name_list
    { rule_local_name_list_multi(&$$, $1, &$3); }
;

/* A single local variable: name with optional array modifier and initializer. */
new_local_def:
  optional_star new_local_name
    { $$ = rule_new_local_def($2, $1); }
  | optional_star new_local_name L_ASSIGN expr
    { $$ = rule_new_local_def_with_init($2, $1, $3, $4); }
;

/* A single typed local (for for-init and foreach). */
single_new_local_def:
  arg_type optional_star new_local_name
    { rule_single_new_local_def(&$$, $1 | $2, $3); }
;

/* A typed local with mandatory initializer (for-init only). */
single_new_local_def_with_init:
  single_new_local_def L_ASSIGN expr
    { $$ = rule_single_new_local_def_with_init($1, $2, $3); }
;

/* =========================================================================
 * 15. Global variable declarations
 * =========================================================================
 */

/* One or more global variable names sharing a type:  int x, *y; */
name_list:
  new_name
  | new_name ',' name_list
;

/* A single global variable name, optionally with an initializer. */
new_name:
  optional_star identifier               { rule_new_name($1, $2); }
  | optional_star identifier L_ASSIGN expr { rule_new_name_with_init($1, $2, $3, $4); }
;

/* =========================================================================
 * 16. First-class function openers and lambda
 * =========================================================================
 */

/* Return-type specifier of an anonymous function (lambda).
 * Saves function-context state before the parameter list is parsed. */
lambda_return_type:
  L_BASIC_TYPE  { rule_lambda_return_type(&$$, $1); }
;

/* The opening token of a first-class function constructor.
 *   (:           -- canonical new-style opener
 *   efun::(      -- functional wrapping a driver efun
 */
functional_open:
  L_NEW_FUNCTION_OPEN
  | L_FUNCTION_OPEN efun_override  { $$ = rule_functional_open($2); }
;

/* =========================================================================
 * 17. Expression list building blocks
 * =========================================================================
 */

/* A key:value pair inside a mapping literal:  key : value */
assoc_pair:
  expr ':' expr  { rule_assoc_pair(&$$, $1, $3); }
;

/* A single argument, optionally spread:  arr... */
spread_expr:
  expr                  { rule_spread_expr_normal(&$$, $1); }
  | expr L_DOT_DOT_DOT  { rule_spread_expr_dots(&$$, $1); }
;

/* A non-empty comma-separated list of spread_expr arguments. */
arg_list:
  spread_expr
    { rule_arg_list_single(&$$, $1); }
  | arg_list ',' spread_expr
    { rule_arg_list_multi(&$$, $1, $3); }
;

/* A possibly-empty argument list with optional trailing comma.
 * Used for function call arguments and ({...}) array literals. */
opt_arg_list:
  %empty          { rule_opt_arg_list_empty(&$$); }
  | arg_list      { rule_opt_arg_list(&$$, $1); }
  | arg_list ','  { rule_opt_arg_list(&$$, $1); }
;

/* A non-empty list of key:value pairs. */
pair_list:
  assoc_pair
    { rule_pair_list_single(&$$, $1); }
  | pair_list ',' assoc_pair
    { rule_pair_list_multi(&$$, $1, $3); }
;

/* A possibly-empty mapping pair list with optional trailing comma.
 * Used for ([...]) mapping literals. */
opt_pair_list:
  %empty           { rule_opt_pair_list_empty(&$$); }
  | pair_list      { rule_opt_pair_list(&$$, $1); }
  | pair_list ','  { rule_opt_pair_list(&$$, $1); }
;

/* An lvalue list for sscanf/parse_command out-parameters:  , &var, &var */
lvalue_list:
  %empty                    { $$ = rule_lvalue_list_empty(); }
  | ',' lvalue lvalue_list  { $$ = rule_lvalue_list($2, $3); }
;

/* The body of catch and time_expression: a block or a parenthesized expr. */
expr_or_block:
  block                  { $$ = rule_expr_or_block_block($1); }
  | '(' comma_expr ')'   { $$ = rule_expr_or_block_expr($2); }
;

/* The ref keyword -- pass a variable by reference. */
ref:
  L_REF
;

/* =========================================================================
 * 18. Literals and compile-time constants
 * =========================================================================
 */

/* A string wrapped as a parse-tree node. */
string:
  string_literal  { rule_string(&$$, $1); }
;

/* Adjacent string literal tokens are implicitly concatenated:
 *   "hello" " " "world"  ->  "hello world"
 */
string_literal:
  L_STRING
  | string_literal L_STRING  { $$ = rule_string_literal_concat($1, $2); }
;

/* A compile-time string expression used where a raw string value is needed
 * (inherit paths, case labels). May be parenthesized or joined with +. */
string_const:
  string_literal
  | '(' string_const ')'           { $$ = $2; }
  | string_const '+' string_const  { $$ = rule_string_literal_concat($1, $3); }
;

number:
  L_NUMBER  { rule_number(&$$, $1); }
;

real:
  L_REAL  { rule_real(&$$, $1); }
;

/* A compile-time constant integer expression folded at parse time.
 * Used exclusively for switch case labels. */
constant:
  constant '|' constant    { rule_constant_or(&$$, $1, $3); }
  | constant '^' constant  { rule_constant_xor(&$$, $1, $3); }
  | constant '&' constant  { rule_constant_and(&$$, $1, $3); }
  | constant L_EQ constant   { rule_constant_eq(&$$, $1, $3); }
  | constant L_NE constant   { rule_constant_ne(&$$, $1, $3); }
  | constant L_ORDER constant  { rule_constant_order(&$$, $1, $2, $3); }
  | constant '<' constant    { rule_constant_lt(&$$, $1, $3); }
  | constant L_LSH constant  { rule_constant_lsh(&$$, $1, $3); }
  | constant L_RSH constant  { rule_constant_rsh(&$$, $1, $3); }
  | constant '+' constant    { rule_constant_add(&$$, $1, $3); }
  | constant '-' constant    { rule_constant_sub(&$$, $1, $3); }
  | constant '*' constant    { rule_constant_mul(&$$, $1, $3); }
  | constant '%' constant    { rule_constant_mod(&$$, $1, $3); }
  | constant '/' constant    { rule_constant_div(&$$, $1, $3); }
  | '(' constant ')'         { $$ = $2; }
  | L_NUMBER                 { $$ = $1; }
  | '-' L_NUMBER             { rule_constant_neg(&$$, $2); }
  | L_NOT L_NUMBER           { rule_constant_not(&$$, $2); }
  | '~' L_NUMBER             { rule_constant_compl(&$$, $2); }
;

%%
