/* This is to make emacs edit this in C mode: -*-C-*- */

/* TODO(sunyc): use %locations to eanble location tracking, for better error. */
/* TODO(sunyc): use %define api.pure full to enable re-entrant parser. */

%define lr.type ielr
%define parse.error detailed
%define parse.assert true
%define parse.lac full

%{
#include "base/std.h"

#include "vm/vm.h"
#include "vm/internal/base/machine.h"
#include "compiler/internal/compiler.h"
#include "compiler/internal/grammar_rules.h"
#include "compiler/internal/lex.h"
#include "compiler/internal/scratchpad.h"
#include "compiler/internal/generate.h"
#include "include/opcodes_extra.h"

extern char *outp;

/*
 * LPC grammar — parse-tree generator.
 *
 * The grammar is structured in roughly this order:
 *   1.  Top-level program structure
 *   2.  Type system
 *   3.  Class declarations
 *   4.  Function definitions and parameters
 *   5.  Blocks and local variables
 *   6.  Statements
 *   7.  Control flow (loops, switch)
 *   8.  Expressions (operators, assignment, unary)
 *   9.  Primary expressions (atoms, calls, indexing)
 *   10. Expression lists (argument lists, array/mapping literals)
 *   11. Function calls and first-class functions
 *   12. Special built-in forms (catch, sscanf, parse_command, …)
 *   13. String literals
 *   14. Conditional (if/else)
 */

/*
 * `context` tracks nesting flags for semantic error checks:
 *   SWITCH_CONTEXT   — inside a switch statement
 *   LOOP_CONTEXT     — inside a while/do/for/foreach loop
 *   SWITCH_STRINGS   — a string case label has been seen
 *   SWITCH_NUMBERS   — a non-zero integer case has been seen
 *   SWITCH_RANGES    — a range case (x..y) has been seen
 *   SWITCH_DEFAULT   — a default: label has been seen
 */
int context;
int num_refs;
int func_present;
/*
 * bison & yacc don't prototype this in y.tab.h
 */
int yyparse (void);

%}

/* =========================================================================
 * Tokens
 * =========================================================================
 *
 * Single-character tokens used as operators (handled directly by the
 * precedence table or by character literals in rules):
 *   '+'  '-'  '/'  '*'  '%'  '&'  '|'  '<'  '>'  '^'  '~'  '?'
 *   '{'  '}'  ','  ';'  ':'  '('  ')'  '['  ']'  '$'
 */

/* Literals */
%token L_STRING L_NUMBER L_REAL

/* Type keywords */
%token L_BASIC_TYPE L_TYPE_MODIFIER

/* Names: L_DEFINED_NAME is already in the symbol table; L_IDENTIFIER is new */
%token L_DEFINED_NAME L_IDENTIFIER

/* efun:: prefix for overriding simul-efuns */
%token L_EFUN

/* Unary / postfix increment-decrement */
%token L_INC L_DEC

/* Compound assignment: +=, -=, |=, … */
%token L_ASSIGN

/* Logical operators */
%token L_LAND L_LOR

/* Nullish coalescing: ?? */
%token L_QUESTION_QUESTION

/* Bit-shift operators */
%token L_LSH L_RSH

/* Relational operators >  >=  <=  (< is a literal character) */
%token L_ORDER

/* Logical not: ! */
%token L_NOT

/* Control-flow keywords */
%token L_IF L_ELSE
%token L_SWITCH L_CASE L_DEFAULT L_RANGE L_DOT_DOT_DOT
%token L_WHILE L_DO L_FOR L_FOREACH L_IN
%token L_BREAK L_CONTINUE
%token L_RETURN

/* Member access and scope */
%token L_ARROW L_DOT L_INHERIT L_COLON_COLON

/* Compound literal openers: ({  ([  (:  (: with new-syntax */
%token L_ARRAY_OPEN L_MAPPING_OPEN L_FUNCTION_OPEN L_NEW_FUNCTION_OPEN

/* Built-in special forms */
%token L_SSCANF L_CATCH
%token L_ARRAY
%token L_REF
%token L_PARSE_COMMAND L_TIME_EXPRESSION
%token L_CLASS L_NEW
%token L_PARAMETER   /* anonymous-function parameter placeholder: $1, $2, … */

/* Debug-only token (compiled out in release) */
%token L_TREE

/* Used only by lpcfmt (the LPC formatter), never by the driver parser */
%token L_PREPROCESSOR_COMMAND

/* =========================================================================
 * Operator precedence and associativity
 *
 * Listed low-to-high; the last entry binds tightest.
 * This mirrors C's operator precedence table with LPC extensions
 * (nullish coalescing ??; LPC-specific logical order operator).
 * =========================================================================
 */

/* Resolve the classic "dangling else" shift/reduce conflict. */
%nonassoc LOWER_THAN_ELSE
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
%right L_NOT '~'              /* !  ~ (unary) */
%nonassoc L_INC L_DEC         /* ++  -- (prefix and postfix handled in rules) */

/* =========================================================================
 * Semantic value union
 *
 * Keep the largest member as small as possible — bison copies the entire
 * union on every shift, so every byte matters for parser performance.
 * Sizes shown assume a typical 64-bit architecture.
 * =========================================================================
 */
%union
{
  LPC_INT number;              /* 8 — integers, opcodes, type flags */
  LPC_FLOAT real;              /* 8 — floating-point literals */
  char *string;                /* pointer to scratch-allocated string */
  struct argument_t argument;  /* function parameter list metadata */
  ident_hash_elem_t *ihe;      /* symbol-table entry for a known name */
  parse_node_t *node;          /* parse-tree node (most non-terminals) */
  function_context_t *contextp; /* saved function-context pointer */
  decl_t decl;                 /* 9 — block/declaration info (node + local count) */
  func_block_t func_block;     /* 8 — saved state for anonymous function body */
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
  } call_open;                 /* saved context/refs captured at the '(' of a call */
}


/* =========================================================================
 * Non-terminal type annotations
 * =========================================================================
 */

/* Opcode numbers and type flag bitmasks */
%type <number> efun_override L_ASSIGN L_ORDER

/* Index of a newly-introduced local variable */
%type <number> L_PARAMETER single_new_local_def

/* Raw integer value of a numeric literal */
%type <number> L_NUMBER

/* Compile-time constant integer (used for switch case labels) */
%type <number> constant

/* Floating-point literal value */
%type <real>   L_REAL

/* String data (scratch-allocated; not yet wrapped in a parse node) */
%type <string> L_STRING string_const string_literal

/* Parameter-list metadata: count and variadic flag */
%type <argument> argument_list argument

/* Symbol-table entry for a name already known to the compiler */
%type <ihe> L_DEFINED_NAME

/* Type bitmasks */
%type <number> type optional_star type_modifier_list
%type <number> opt_basic_type L_TYPE_MODIFIER L_BASIC_TYPE basic_type atomic_type
%type <number> cast arg_type
%type <number> opt_atomic_type

/* Encoded value for functional_open: which function-constructor syntax was used */
%type <number> L_NEW_FUNCTION_OPEN functional_open

/* String identifiers */
%type <string> L_IDENTIFIER L_EFUN function_name identifier
%type <string> new_local_name

/* Parse-tree nodes */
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

/* Block and local-variable declarations */
%type <decl> local_declarations local_name_list block compound_stmt
%type <decl> foreach_var foreach_vars for_init foreach for
%type <decl> local_declaration_statement block_statements

/* 1 if the parameter is newly declared, 0 if already known */
%type <number> param_decl

%type <class_header> class_header
%type <switch_header> switch_header
%type <call_open> call_open
%type <number> local_decl_header local_decl_statement_header catch_open time_open
%type <func_block> lambda_return_type
%type <contextp> dollar_open

%%

/* =========================================================================
 * 1. Top-level program structure
 * =========================================================================
 */

/* Entry point — the entire compilation unit. */
all:
  program { rule_program($$); }
;

/* A sequence of top-level definitions (functions, globals, class decls, …).
   Built right-recursively so definitions are processed in source order. */
program:
  program def opt_semicolon { CREATE_TWO_VALUES($$, 0, $1, $2); }
  | /* empty */  %empty { $$ = 0; }
;

/* A stray ';' after a top-level definition is legal (e.g. after a class).
   Warn rather than hard-error so legacy mudlib code keeps compiling. */
opt_semicolon: %empty
  /* empty */
  | ';' { yywarn("Extra ';'. Ignored."); }
;

/* A single top-level definition: function, global variable, inherit,
   class declaration, or access-modifier change. */
def:
  function
  |   type name_list ';'          { rule_def_global_var($1); $$ = 0; }
  |   inheritance
  |   type_decl
  |   modifier_change
;

/* =========================================================================
 * 2. Inheritance and access modifiers
 * =========================================================================
 */

/* inherit "/path/to/file";  — loads another object's methods into this one.
   The type_modifier_list carries access flags (private, public, …). */
inheritance:
  type_modifier_list L_INHERIT string_const ';' { if (rule_inheritence(&$$, $1, $3)) { YYACCEPT; } }
;

/* private:  or  public:  — switches the default access for subsequent defs. */
modifier_change:
  type_modifier_list ':'          { $$ = rule_modifier_change($1); }
;

/* =========================================================================
 * 3. Type system
 * =========================================================================
 */

/* A base type without the array-modifier: int, string, object, class Foo, … */
atomic_type:
  L_BASIC_TYPE
  | L_CLASS L_DEFINED_NAME                  { $$ = rule_atomic_type_class($2); }
  | L_CLASS L_IDENTIFIER                    { $$ = rule_atomic_type_class_identifier($2); }
;

/* Like atomic_type but defaults to TYPE_ANY when omitted. */
opt_atomic_type:
  atomic_type
  | /* empty */  %empty { $$ = TYPE_ANY; }
;

/* A type that may carry the array modifier:  int  or  int *  or  int array */
basic_type:
  atomic_type
  | opt_atomic_type L_ARRAY { $$ = $1 | TYPE_MOD_ARRAY; }
;

/* A parameter type that may also be passed by reference:  int &  */
arg_type:
  basic_type
  | basic_type ref { $$ = $1 | LOCAL_MOD_REF; }
;

/* Zero or more type modifiers (private, public, static, …) combined into
   a bitmask. */
type_modifier_list:
  /* empty */
     %empty {
      $$ = 0;
    }
  | L_TYPE_MODIFIER type_modifier_list { $$ = rule_type_modifier_list($1, $2); }
;

/* A full type: modifiers + optional base type.
   e.g.  static int  or  private  (modifiers only, type inferred). */
type:
  type_modifier_list opt_basic_type { $$ = rule_type($1, $2); }
;

/* A C-style explicit type cast:  (int)  or  (string *)  */
cast:
  '(' basic_type optional_star ')'
    {
      $$ = rule_cast($2, $3);
    }
;

/* Optional base type; defaults to TYPE_ANY (void/mixed context). */
opt_basic_type:
  basic_type
  | /* empty */
     %empty {
      $$ = rule_opt_basic_type_empty();
    }
;

/* The '*' array-pointer modifier on a type or identifier declaration.
   Sets TYPE_MOD_ARRAY when present. */
optional_star:
  /* empty */    %empty { $$ = 0; }
  |   '*'       { $$ = TYPE_MOD_ARRAY; }
;

/* =========================================================================
 * 4. Class declarations
 * =========================================================================
 */

/* The opening of a class definition: modifiers + 'class' + name + '{'.
   Registers the class name in the symbol table and saves its index. */
class_header:
  type_modifier_list L_CLASS identifier '{'
    {
      $$.ihe = rule_define_class(&$$.classname_index, $3);
    }
;

/* A complete class declaration:  class Foo { int x; string name; } */
type_decl:
  class_header member_list '}'
    {
      rule_define_class_members($1.ihe, $1.classname_index);
      $$ = 0;
    }
;

/* A single member field declaration:  optional_star identifier */
member_name:
  optional_star identifier        { rule_member_name($1, $2); }
;

/* Comma-separated list of member field names sharing one type. */
member_name_list:
  member_name
  |   member_name ',' member_name_list
;

/* The body of a class: zero or more  type field, field;  lines. */
member_list: %empty
  /* empty */
  | member_list basic_type { rule_member_list_set_type($2); }
      member_name_list ';'
;

/* A single class member initializer in a new(class Foo, field: value, …) call. */
class_init:
  identifier ':' expr { $$ = rule_class_init($1, $3); }
;

/* Zero or more  , field: value  initializers after the class name. */
opt_class_init:
  /* empty */
     %empty { $$ = rule_opt_class_init_empty(); }
  | opt_class_init ',' class_init { $$ = rule_opt_class_init($1, $3); }
;

/* =========================================================================
 * 5. Function definitions
 * =========================================================================
 */

/* A complete function definition or prototype.
   The mid-rule actions at positions 4 and 8 handle the incremental steps:
     - after the return type: establish the function type
     - after the argument list: register the prototype
     - after block_or_semi: emit the full function body (or note the proto) */
function:
  type optional_star identifier   { $type = rule_func_type($type, $optional_star, $identifier); }
    '(' argument ')'              { $<number>$ = rule_func_proto($type, $optional_star, &$identifier, $argument); }
      block_or_semi               { rule_func(&$$, $type, $optional_star, $identifier, $argument, &$<number>8, &$block_or_semi); }
;

/* The body of a function: either a { block } or ';' for prototypes. */
block_or_semi:
  block   { $$ = rule_block_or_semi($1.node); }
  |   ';' { $$ = 0; }
  | error { $$ = 0; }
;

/* =========================================================================
 * 6. Function parameters
 * =========================================================================
 */

/* A complete formal parameter list, possibly empty, possibly variadic. */
argument:
  /* empty */
     %empty {
      $$.num_arg = 0;
      $$.flags = 0;
    }
  |   argument_list
  |   argument_list L_DOT_DOT_DOT   /* variadic: last param is a catch-all */
    {
      rule_argument_varargs(&$$, &$1);
    }
;

/* One or more comma-separated param_decl entries. */
argument_list:
  param_decl
    {
      rule_argument_list_single(&$$, $1);
    }
  | argument_list ',' param_decl
    {
      rule_argument_list_multi(&$$, &$1, $3);
    }
;

/* A single formal parameter declaration. Three forms:
     int              — typed, anonymous (prototype-only)
     int x            — typed and named
     x                — untyped and named (legacy, treated as mixed) */
param_decl:
  arg_type optional_star
    {
      $$ = rule_param_decl_typed($1 | $2);
    }
  | arg_type optional_star new_local_name optional_default_arg_value
    {
      $$ = rule_param_decl_typed_name($1 | $2, $3, $optional_default_arg_value);
    }
  | new_local_name
    {
      $$ = rule_param_decl_untyped_name($1);
    }
;

/* Default argument value, written as  : (: expr :)  — the outer parens are
   the function-literal syntax; this reuses it to evaluate at call time. */
optional_default_arg_value:
  %empty { $$ = 0; }
  | ':' L_FUNCTION_OPEN comma_expr ':' ')' { $$ = rule_default_arg_value($3); }
;

/* A name being introduced for the first time as a parameter or local.
   If the name was previously declared in an outer scope, re-shadow it. */
new_local_name:
  L_IDENTIFIER
  | L_DEFINED_NAME                          { $$ = rule_new_local_name_redefine($1); }
;

/* =========================================================================
 * 7. Global variable and name declarations
 * =========================================================================
 */

/* An identifier that may already be in the symbol table (e.g. re-declaration
   of an inherited name). */
identifier:
  L_DEFINED_NAME                  { $$ = rule_identifier_defined_name($1); }
  |  L_IDENTIFIER
;

/* One or more global variable names sharing a type, e.g.  int x, *y;  */
name_list:
  new_name
    | new_name ',' name_list
;

/* A single global variable name, optionally with an initializer. */
new_name:
  optional_star identifier                 { rule_new_name($1, $2); }
  | optional_star identifier L_ASSIGN expr { rule_new_name_with_init($1, $2, $3, $4); }
;

/* =========================================================================
 * 8. Blocks and local variables
 * =========================================================================
 */

/* A brace-enclosed block.  Saves and restores the local-variable count so
   that locals declared inside are reclaimed when the block ends. */
block:
  '{'
    { $<number>$ = current_number_of_locals; }  /* save local count at block entry */
  block_statements '}'
    { rule_block(&$$, $3.node, $<number>2); }
;

/* A compound statement that introduces its own scope: block, for, or foreach.
   (A for/foreach loop's variable lives only for the loop duration.) */
compound_stmt: block | for | foreach ;

/* The sequence of statements (and interleaved local declarations) inside a
   block.  Local declarations may appear anywhere, not just at the top. */
block_statements:
  /* empty */
     %empty {
      $$.node = 0;
      $$.num = 0;
    }
  | statement block_statements
    {
      if ($1 && $2.node) {
        CREATE_STATEMENTS($$.node, $1, $2.node);
      } else $$.node = ($1 ? $1 : $2.node);
      $$.num = $2.num;
    }
  | local_declaration_statement block_statements
    {
      if ($1.node && $2.node) {
        CREATE_STATEMENTS($$.node, $1.node, $2.node);
      } else $$.node = ($1.node ? $1.node : $2.node);
      $$.num = $1.num + $2.num;
    }
  | error ';' block_statements
    {
      $$.node = $3.node;
      $$.num = $3.num;
    }
;

/* A local variable declaration used as a statement inside a block.
   The type header is a mid-rule action that sets the current decl type. */
local_decl_statement_header:
  basic_type
    {
      rule_local_declaration_statement_set_type($1);
      $$ = $1;
    }
;

local_declaration_statement:
  local_decl_statement_header local_name_list ';'
    {
      rule_local_declaration_statement(&$$, &$2);
    }
;

/* Local declarations at the top of a switch body (old-style C: declarations
   before the first case label).  The type header is a mid-rule action. */
local_decl_header:
  basic_type
    {
      rule_local_declarations_set_type($1);
      $$ = $1;
    }
;

local_declarations:
  /* empty */
     %empty {
      $$.node = 0;
      $$.num = 0;
    }
  | local_declarations local_decl_header local_name_list ';'
    {
      rule_local_declarations(&$$, &$1, &$3);
    }
;

/* A single local variable definition (name + optional initializer).
   The optional_star carries the array modifier. */
new_local_def:
  optional_star new_local_name
    {
      $$ = rule_new_local_def($2, $1);
    }
  | optional_star new_local_name L_ASSIGN expr
    {
      $$ = rule_new_local_def_with_init($2, $1, $3, $4);
    }
;

/* A typed local variable definition (used in for-init and foreach). */
single_new_local_def:
  arg_type optional_star new_local_name
    {
      rule_single_new_local_def(&$$, $1 | $2, $3);
    }
;

/* A typed local with a mandatory initializer (for-init only). */
single_new_local_def_with_init:
  single_new_local_def L_ASSIGN expr
    {
      $$ = rule_single_new_local_def_with_init($1, $2, $3);
    }
;

/* One or more comma-separated local variable definitions sharing a type. */
local_name_list:
  new_local_def
    {
      rule_local_name_list_single(&$$, $1);
    }
  | new_local_def ',' local_name_list
    {
      rule_local_name_list_multi(&$$, $1, &$3);
    }
;

/* =========================================================================
 * 9. Statements
 * =========================================================================
 */

statement:
  comma_expr ';'
    {
      $$ = rule_statement_expr($1);
    }
  | cond
  | while
  | do
  | switch
  | return
  | compound_stmt                  /* block / for / foreach — handles own scope */
    {
      $$ = rule_statement_compound_stmt($1);
    }
  | ';'                            /* empty statement */
    {
      $$ = 0;
    }
  | L_BREAK ';'
    {
      $$ = rule_statement_break();
    }
  | L_CONTINUE ';'
    {
      $$ = rule_statement_continue();
    }
;

/* return;  or  return expr;  */
return:
  L_RETURN ';'              { rule_return_void(&$$); }
  | L_RETURN comma_expr ';' { rule_return_expr(&$$, $2); }
;

/* =========================================================================
 * 10. Control flow — loops
 * =========================================================================
 */

while:
  L_WHILE '(' comma_expr ')'
    {
      $<number>1 = context;
      context = LOOP_CONTEXT;
    }
  statement
    { rule_while(&$$, $3, $6, $<number>1); }
;

do:
  L_DO
    {
      $<number>1 = context;
      context = LOOP_CONTEXT;
    }
  statement L_WHILE '(' comma_expr ')' ';'
    { rule_do(&$$, $3, $6, $<number>1); }
;

for:
  L_FOR '(' for_init ';' for_expr ';' for_expr ')'
    {
      rule_for_pre(&$3, &$<number>1);
    }
  statement
    {
      rule_for(&$$, &$3, $5, $7, $10, $<number>1);
    }
;

/* The initialization clause of a for loop.  Either an expression
   (including assignments) or a single typed local variable declaration
   whose scope is limited to the loop body. */
for_init:
  for_expr
    {
      rule_for_init_expr(&$$, $1);
    }
  | single_new_local_def_with_init
    {
      rule_for_init_local(&$$, $1);
    }
;

/* The condition and step clauses of a for loop — optional expressions.
   An absent clause is a no-op (infinite loop when condition is missing). */
for_expr:
  /* EMPTY */
     %empty {
      $$ = 0;
    }
  | comma_expr
;

/* foreach (var in expr) or foreach (k, v in expr) */
foreach:
  L_FOREACH '(' foreach_vars L_IN expr ')'
    {
      rule_foreach_pre(&$3, $5, &$<number>1);
    }
  statement
    {
      rule_foreach(&$$, &$3, $8, $<number>1);
    }
;

/* A single foreach iteration variable: can be an existing name, a new typed
   local, or a bare (untyped) new identifier. */
foreach_var:
  L_DEFINED_NAME
    {
      rule_foreach_var_defined(&$$, $1);
    }
  | single_new_local_def
    {
      rule_foreach_var_new_local(&$$, $1);
    }
  | L_IDENTIFIER
    {
      rule_foreach_var_identifier(&$$, $1);
    }
;

/* foreach supports one or two iteration variables:
     foreach (v in arr)        — value only
     foreach (k, v in mapping) — key and value */
foreach_vars:
  foreach_var
    {
      rule_foreach_vars_single(&$$, &$1);
    }
  | foreach_var ',' foreach_var
    {
      rule_foreach_vars_double(&$$, &$1, &$3);
    }
;

/* =========================================================================
 * 11. Control flow — switch
 * =========================================================================
 */

/* The switch discriminant captured before the body is parsed, so that the
   case table can be built incrementally as cases are seen. */
switch_header:
  L_SWITCH '(' comma_expr ')'
    {
      $$.expr = $3;
      rule_switch_pre(&$$.saved_context, &$$.saved_cases_size);
    }
;

/* A switch statement.  Local declarations before the first case are allowed
   (C89-style, for declaring variables used across multiple cases). */
switch:
  switch_header '{' local_declarations case switch_block '}'
    {
      rule_switch(&$$, $1.expr, &$3, $4, $5, $1.saved_context, $1.saved_cases_size);
    }
;

/* The body after the first case label: an interleaved sequence of case
   labels and statements, terminated by the closing brace. */
switch_block:
  case switch_block
    {
      rule_switch_block_case(&$$, $1, $2);
    }
  | statement switch_block
    {
      rule_switch_block_stmt(&$$, $1, $2);
    }
  | /* empty */
     %empty {
      rule_switch_block_empty(&$$);
    }
;

/* A case or default label.  LPC supports integer ranges:
     case 1..5:          — matches 1, 2, 3, 4, 5
     case 1..:           — matches >= 1
     case ..5:           — matches <= 5  */
case:
  L_CASE case_label ':'
    {
      rule_case_single(&$$, $2);
    }
  | L_CASE case_label L_RANGE case_label ':'
    {
      rule_case_range(&$$, $2, $4);
    }
  | L_CASE case_label L_RANGE ':'
    {
      rule_case_range_from(&$$, $2);
    }
  | L_CASE L_RANGE case_label ':'
    {
      rule_case_range_to(&$$, $3);
    }
  |  L_DEFAULT ':'
    {
      rule_case_default(&$$);
    }
;

/* A case label value: a compile-time constant integer or a string literal.
   Note: a switch cannot mix integer and string cases. */
case_label:
  constant
    {
      rule_case_label_constant(&$$, $1);
    }
  | string_const
    {
      rule_case_label_string(&$$, $1);
    }
;

/* A compile-time constant expression (fold at parse time).
   Only integers — string constants are handled directly in case_label. */
constant:
  constant '|' constant   { rule_constant_or(&$$, $1, $3); }
  | constant '^' constant { rule_constant_xor(&$$, $1, $3); }
  | constant '&' constant { rule_constant_and(&$$, $1, $3); }
  | constant L_EQ constant  { rule_constant_eq(&$$, $1, $3); }
  | constant L_NE constant  { rule_constant_ne(&$$, $1, $3); }
  | constant L_ORDER constant { rule_constant_order(&$$, $1, $2, $3); }
  | constant '<' constant   { rule_constant_lt(&$$, $1, $3); }
  | constant L_LSH constant { rule_constant_lsh(&$$, $1, $3); }
  | constant L_RSH constant { rule_constant_rsh(&$$, $1, $3); }
  | constant '+' constant   { rule_constant_add(&$$, $1, $3); }
  | constant '-' constant   { rule_constant_sub(&$$, $1, $3); }
  | constant '*' constant   { rule_constant_mul(&$$, $1, $3); }
  | constant '%' constant   { rule_constant_mod(&$$, $1, $3); }
  | constant '/' constant   { rule_constant_div(&$$, $1, $3); }
  | '(' constant ')'        { $$ = $2; }
  | L_NUMBER                { $$ = $1; }
  | '-' L_NUMBER            { rule_constant_neg(&$$, $2); }
  | L_NOT L_NUMBER          { rule_constant_not(&$$, $2); }
  | '~' L_NUMBER            { rule_constant_compl(&$$, $2); }
;

/* =========================================================================
 * 12. Expressions
 *
 * The expression hierarchy (high to low precedence):
 *
 *   primary_expr  — atoms: literals, names, calls, indexing, member access
 *   expr          — unary and binary operators, assignment, ternary
 *   comma_expr    — comma (sequence) operator, used most places
 *
 * Operator precedence is resolved by the %left/%right declarations above,
 * so expr is a single flat rule rather than a precedence-climbing chain.
 * =========================================================================
 */

/* The sequence (comma) operator: evaluates left then right, yields right.
   Used everywhere a "full expression" is accepted (for clauses, arguments…) */
comma_expr:
  expr
    {
      $$ = $1;
    }
  | comma_expr ',' expr
    {
      rule_comma_expr(&$$, $1, $3);
    }
;

/* The ref keyword, used to pass a variable by reference:  ref x  */
ref:
  L_REF
;

/* A full expression covering all binary/unary operators and assignment.
   Bison's precedence declarations resolve ambiguity; no precedence-climbing
   tower of sub-rules is needed. */
expr:
  ref lvalue                       { rule_expr_ref(&$$, $2); }
  | lvalue L_ASSIGN expr           { rule_expr_assign(&$$, $1, $2, $3); }
  | error L_ASSIGN expr            { rule_expr_assign_error(&$$, $3); }

  /* Conditional and short-circuit operators */
  | expr '?' expr ':' expr %prec '?'   { rule_expr_ternary(&$$, $1, $3, $5); }
  | expr L_QUESTION_QUESTION expr       { rule_expr_nullish(&$$, $1, $3); }
  | expr L_LOR expr                     { rule_expr_lor(&$$, $1, $3); }
  | expr L_LAND expr                    { rule_expr_land(&$$, $1, $3); }

  /* Bitwise operators */
  | expr '|' expr                  { rule_expr_or(&$$, $1, $3); }
  | expr '^' expr                  { rule_expr_xor(&$$, $1, $3); }
  | expr '&' expr                  { rule_expr_and(&$$, $1, $3); }

  /* Equality and relational operators */
  | expr L_EQ expr                 { rule_expr_eq(&$$, $1, $3); }
  | expr L_NE expr                 { rule_expr_ne(&$$, $1, $3); }
  | expr L_ORDER expr              { rule_expr_order(&$$, $1, $2, $3); }
  | expr '<' expr                  { rule_expr_lt(&$$, $1, $3); }

  /* Shift operators */
  | expr L_LSH expr                { rule_expr_lsh(&$$, $1, $3); }
  | expr L_RSH expr                { rule_expr_rsh(&$$, $1, $3); }

  /* Arithmetic operators */
  | expr '+' expr                  { rule_expr_add(&$$, $1, $3); }
  | expr '-' expr                  { rule_expr_sub(&$$, $1, $3); }
  | expr '*' expr                  { rule_expr_mul(&$$, $1, $3); }
  | expr '%' expr                  { rule_expr_mod(&$$, $1, $3); }
  | expr '/' expr                  { rule_expr_div(&$$, $1, $3); }

  /* Prefix unary operators */
  | cast expr  %prec L_NOT         { rule_expr_cast(&$$, $1, $2); }
  | L_INC lvalue  %prec L_NOT      { rule_expr_pre_inc(&$$, $2); }
  | L_DEC lvalue  %prec L_NOT      { rule_expr_pre_dec(&$$, $2); }
  | L_NOT expr                     { rule_expr_not(&$$, $2); }
  | '~' expr                       { rule_expr_compl(&$$, $2); }
  | '-' expr  %prec L_NOT          { rule_expr_neg(&$$, $2); }

  /* Postfix increment/decrement */
  | lvalue L_INC                   { rule_expr_post_inc(&$$, $1); }
  | lvalue L_DEC                   { rule_expr_post_dec(&$$, $1); }

  /* Atoms and special forms */
  | primary_expr
  | sscanf
  | parse_command
  | time_expression
  | number
  | real
;

/* =========================================================================
 * 13. Primary expressions — atoms, postfix operations
 *
 * primary_expr covers the tightest-binding expression forms:
 *   - literals (string, number via `expr`, real via `expr`)
 *   - variable references and function calls
 *   - subscript and member access (postfix [] -> .)
 *   - compound literals (arrays, mappings)
 *   - anonymous functions and first-class function constructors
 *   - parenthesized sub-expressions
 *   - catch, tree (debug)
 * =========================================================================
 */

/* An lvalue is syntactically identical to a primary_expr, but is verified
   at the semantic level (rule_lvalue) to be assignable. */
lvalue:
  primary_expr
    {
      $$ = rule_lvalue($1);
    }
;

primary_expr:
  function_call
  | L_DEFINED_NAME                 { rule_primary_expr_defined_name(&$$, $1); }
  | L_IDENTIFIER                   { rule_primary_expr_identifier(&$$, $1); }
  | L_PARAMETER                    { CREATE_PARAMETER($$, TYPE_ANY, $1); }

  /* Dollar-expression: $(expr) — evaluates expr in the enclosing object's
     context, used inside first-class function literals. */
  | dollar_open comma_expr ')'     { rule_primary_expr_dollar_expr(&$$, $1, $2); }

  /* Member access */
  | primary_expr L_ARROW identifier   { rule_primary_expr_member_arrow(&$$, $1, $3); }
  | primary_expr L_DOT identifier     { rule_primary_expr_member_dot(&$$, $1, $3); }

  /* Slice/range indexing — LPC supports eight range forms combining
     forward (n) and reverse (<n) endpoints, and open-ended ranges.
     nn = [a..b]   rn = [<a..b]   rr = [<a..<b]   nr = [a..<b]
     ne = [a..]    re = [<a..]    (to-end open ranges)              */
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
  /* These two repeat rr/rn but with expr instead of comma_expr as endpoint —
     needed to avoid a reduce/reduce conflict with the range separator. */
  | primary_expr '[' '<' comma_expr L_RANGE '<' expr ']'
    { rule_primary_expr_range_rr(&$$, $1, $4, $7); }
  | primary_expr '[' '<' comma_expr L_RANGE expr ']'
    { rule_primary_expr_range_rn(&$$, $1, $4, $6); }

  /* Subscript indexing */
  | primary_expr '[' '<' comma_expr ']'   { rule_primary_expr_index_r(&$$, $1, $4); }
  | primary_expr '[' comma_expr ']'       { rule_primary_expr_index(&$$, $1, $3); }

  | string
  | '(' comma_expr ')'                    { $$ = $2; }
  | catch
  | tree

  /* Anonymous function (lambda):  int (int x, int y) { return x + y; }
     lambda_return_type holds the return type and saves function context. */
  | lambda_return_type '(' argument ')' block
    { rule_primary_expr_anon_func(&$$, &$1, &$3, &$5); }

  /* First-class function constructors — three syntaxes:
       (:)                        — zero-arg identity functional
       (: , arg, arg :)           — functional with bound arguments
       (: expr :)                 — expression wrapped as a functional
     The functional_open captures which opener token was used. */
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
 * 14. Expression lists
 *
 * Three families:
 *   opt_arg_list / arg_list / spread_expr — for function args and array literals
 *   opt_pair_list / pair_list / assoc_pair — for mapping literals
 * =========================================================================
 */

/* A possibly-empty, optionally trailing-comma list of expressions.
   Used for function call arguments and ({ ... }) array literals. */
opt_arg_list:
  /* empty */
     %empty {
      rule_opt_arg_list_empty(&$$);
    }
  | arg_list
    {
      rule_opt_arg_list(&$$, $1);
    }
  |   arg_list ','       /* trailing comma is allowed */
    {
      rule_opt_arg_list(&$$, $1);
    }
;

/* A non-empty comma-separated list of spread expressions. */
arg_list:
  spread_expr
    {
      rule_arg_list_single(&$$, $1);
    }
  | arg_list ',' spread_expr
    {
      rule_arg_list_multi(&$$, $1, $3);
    }
;

/* A single argument that may be followed by ... to spread an array into
   individual arguments at the call site. */
spread_expr:
  expr
    {
      rule_spread_expr_normal(&$$, $1);
    }
  | expr L_DOT_DOT_DOT
    {
      rule_spread_expr_dots(&$$, $1);
    }
;

/* A possibly-empty, optionally trailing-comma list of key:value pairs.
   Used for ([ ... ]) mapping literals. */
opt_pair_list:
  /* empty */
     %empty {
      rule_opt_pair_list_empty(&$$);
    }
  | pair_list
    {
      rule_opt_pair_list(&$$, $1);
    }
  | pair_list ','       /* trailing comma is allowed */
    {
      rule_opt_pair_list(&$$, $1);
    }
;

/* A non-empty comma-separated list of key:value pairs. */
pair_list:
  assoc_pair
    {
      rule_pair_list_single(&$$, $1);
    }
  | pair_list ',' assoc_pair
    {
      rule_pair_list_multi(&$$, $1, $3);
    }
;

/* A single key:value pair inside a mapping literal. */
assoc_pair:
  expr ':' expr
    {
      rule_assoc_pair(&$$, $1, $3);
    }
;

/* An lvalue list for sscanf/parse_command out-parameters. */
lvalue_list:
  /* empty */
     %empty { $$ = rule_lvalue_list_empty(); }
  | ',' lvalue lvalue_list { $$ = rule_lvalue_list($2, $3); }
;

/* =========================================================================
 * 15. Function calls
 * =========================================================================
 */

/* call_open captures the '(' that opens a call's argument list and saves the
   current simul-efun reference count and context so they can be restored
   after the call arguments are evaluated. */
call_open:
  '('
    {
      rule_call_open(&$$.saved_context, &$$.saved_refs);
    }
;

/* All the ways to call a function in LPC:
     efun::name(...)             — bypass simul-efun, call driver efun directly
     new(...)                    — allocate and initialize an object
     new(class Foo, f: v, ...)   — allocate a class instance with initializers
     defined_name(...)           — call a known symbol
     function_name(...)          — call by (possibly qualified) name
     expr[index](...)            — call via indexed function pointer
     expr->method(...)           — call a method on an object
     (*fp)(...)                  — call via function pointer                 */
function_call:
  efun_override call_open opt_arg_list ')'
    {
      rule_function_call_efun(&$$, $1, $3, $2.saved_context, $2.saved_refs);
    }
  | L_NEW call_open opt_arg_list ')'
    {
      rule_function_call_new(&$$, $3, $2.saved_context, $2.saved_refs);
    }
  | L_NEW '(' L_CLASS L_DEFINED_NAME opt_class_init ')'
    {
      rule_function_call_new_class(&$$, $4, $5);
    }
  | L_NEW '(' L_CLASS L_IDENTIFIER opt_class_init ')'
    {
      rule_function_call_new_class_undef(&$$, $4, $5);
    }
  | L_DEFINED_NAME call_open opt_arg_list ')'
    {
      rule_function_call_defined_name(&$$, $1, $3, $2.saved_context, $2.saved_refs);
    }
  | function_name call_open opt_arg_list ')'
    {
      rule_function_call_name(&$$, $1, $3, $2.saved_context, $2.saved_refs);
    }
  | primary_expr '[' comma_expr ']' call_open opt_arg_list ')'
    {
      rule_function_call_indexed(&$$, $1, $3, $6, $5.saved_context, $5.saved_refs);
    }
  | primary_expr L_ARROW identifier call_open opt_arg_list ')'
    {
      rule_function_call_arrow(&$$, $1, $3, $5, $4.saved_context, $4.saved_refs);
    }
  | '(' '*' comma_expr ')' call_open opt_arg_list ')'
    {
      rule_function_call_star(&$$, $3, $6, $5.saved_context, $5.saved_refs);
    }
;

/* efun::name — explicitly call the driver efun, bypassing any simul-efun
   override of the same name. */
efun_override:
  L_EFUN L_COLON_COLON identifier { $$ = rule_efun_override($3); }
  | L_EFUN L_COLON_COLON L_NEW    { $$ = rule_efun_override_new(); }
;

/* A potentially qualified function name (may include object or class scope). */
function_name:
  L_IDENTIFIER
  | L_COLON_COLON identifier              { $$ = rule_function_name_colon_colon($2); }
  | L_BASIC_TYPE L_COLON_COLON identifier { $$ = rule_function_name_type($1, $3); }
  | identifier L_COLON_COLON identifier   { $$ = rule_function_name_obj($1, $3); }
;

/* =========================================================================
 * 16. First-class functions (functional constructors)
 * =========================================================================
 */

/* functional_open: the opening token of a first-class function constructor.
   Two syntaxes are unified here:
     (:          — the canonical new-style opener (L_NEW_FUNCTION_OPEN)
     efun::(     — create a functional that calls a driver efun directly    */
functional_open:
  L_NEW_FUNCTION_OPEN
  | L_FUNCTION_OPEN efun_override
    {
      $$ = rule_functional_open($2);
    }
;

/* The return type of an anonymous function / lambda expression.
   e.g. the  int  in  int (int x) { return x; }
   Saves function-context state before the parameter list is parsed. */
lambda_return_type:
  L_BASIC_TYPE
    {
      rule_lambda_return_type(&$$, $1);
    }
;

/* dollar_open: the $( prefix that begins a dollar-expression.
   Saves the enclosing function context so the inner expression can
   reference variables from the outer scope. */
dollar_open:
  '$' '('
    {
      rule_dollar_open(&$$);
    }
;

/* =========================================================================
 * 17. Special built-in forms
 * =========================================================================
 */

/* expr_or_block: the body of catch and time_expression.
   Accepts either a brace block or a single parenthesized expression,
   so both  catch { risky(); }  and  catch (risky())  are valid. */
expr_or_block:
  block                 { $$ = rule_expr_or_block_block($1); }
  | '(' comma_expr ')'  { $$ = rule_expr_or_block_expr($2); }
;

/* catch_open saves the context and enters SPECIAL_CONTEXT so that
   return/break/continue inside the catch body are diagnosed correctly. */
catch_open:
  L_CATCH
    {
      $$ = context;
      context = SPECIAL_CONTEXT;
    }
;

/* catch(expr) or catch { stmts } — evaluates body, returns 0 on success
   or an error string if an LPC error was thrown. */
catch:
  catch_open expr_or_block
    { rule_catch(&$$, $2, $1); }
  ;

/* tree: a debug-only introspection form that pretty-prints the parse tree
   of a block or expression.  Compiled out in release builds. */
tree:
  L_TREE block
    {
#ifdef DEBUG
      $$ = new_node_no_line();
      lpc_tree_form($2.node, $$);
#endif
    }
  | L_TREE '(' comma_expr ')'
    {
#ifdef DEBUG
      $$ = new_node_no_line();
      lpc_tree_form($3, $$);
#endif
    }
;

/* sscanf(str, fmt, lvalue, …) — scan formatted input into lvalue out-params. */
sscanf:
  L_SSCANF '(' expr ',' expr lvalue_list ')' { rule_sscanf(&$$, $3, $5, $6); }
;

/* parse_command(cmd, env, fmt, lvalue, …) — advanced command parser. */
parse_command:
  L_PARSE_COMMAND '(' expr ',' expr ',' expr lvalue_list ')' { rule_parse_command(&$$, $3, $5, $7, $8); }
;

/* time_open saves context like catch_open does, entering SPECIAL_CONTEXT. */
time_open:
  L_TIME_EXPRESSION
    {
      $$ = context;
      context = SPECIAL_CONTEXT;
    }
;

/* time_expression(expr) or time_expression { stmts } — evaluates body and
   returns the number of evaluation ticks consumed. */
time_expression:
  time_open expr_or_block
    { rule_time_expression(&$$, $2, $1); }
;

/* =========================================================================
 * 18. String literals
 * =========================================================================
 */

/* A string literal wrapped in a parse-tree node (most expression contexts). */
string:
  string_literal { rule_string(&$$, $1); }
;

/* A compound string constant: may be parenthesized or joined at compile time
   with + .  Used where a raw string is needed (e.g. inherit paths, case labels).
     "a" + "b"      → "ab"  (compile-time concatenation)
     ("a" + "b")    → "ab"  (parentheses are transparent) */
string_const:
  string_literal
  | '(' string_const ')'
    {
      $$ = $2;
    }
  | string_const '+' string_const
    {
      $$ = scratch_join($1, $3);
    }
;

/* Adjacent string literal tokens are implicitly concatenated by the lexer
   at parse time:  "hello" " " "world"  →  "hello world" */
string_literal:
  L_STRING
  | string_literal L_STRING
    {
      $$ = scratch_join($1, $2);
    }
;

/* =========================================================================
 * 19. Conditional (if / else)
 * =========================================================================
 */

cond:
  L_IF '(' comma_expr ')' statement optional_else_part
    {
      rule_cond(&$$, $3, $5, $6);
    }
;

/* The dangling-else ambiguity is resolved by the LOWER_THAN_ELSE /
   L_ELSE precedence declarations at the top of the file: an else
   always binds to the nearest unmatched if. */
optional_else_part:
  /* empty */  %empty %prec LOWER_THAN_ELSE
    {
      $$ = 0;
    }
  | L_ELSE statement
    {
      $$ = $2;
    }
;

/* =========================================================================
 * 20. Numeric and real-number literals
 * =========================================================================
 */

number:
  L_NUMBER { CREATE_NUMBER($$, $1); }
;

real:
  L_REAL { CREATE_REAL($$, $1); }
;

%%
