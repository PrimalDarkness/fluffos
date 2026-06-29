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
 * This is the grammar definition of LPC, and its parse tree generator.
 */

/* down to one global :)
   bits:
      SWITCH_CONTEXT     - we're inside a switch
      LOOP_CONTEXT       - we're inside a loop
      SWITCH_STRINGS     - a string case has been found
      SWITCH_NUMBERS     - a non-zero numeric case has been found
      SWITCH_RANGES      - a range has been found
      SWITCH_DEFAULT     - a default has been found
 */
int context;
int num_refs;
int func_present;
/*
 * bison & yacc don't prototype this in y.tab.h
 */
int yyparse (void);

%}

/*
 * Token definitions.
 *
 * Appearing in the precedence declarations are:
 *      '+'  '-'  '/'  '*'  '%'
 *      '&'  '|'  '<'  '>'  '^'
 *      '~'  '?'
 *
 * Other single character tokens recognized in this grammar:
 *      '{'  '}'  ','  ';'  ':'
 *      '('  ')'  '['  ']'  '$'
 */
%token L_STRING L_NUMBER L_REAL
%token L_BASIC_TYPE L_TYPE_MODIFIER
%token L_DEFINED_NAME L_IDENTIFIER
%token L_EFUN

%token L_INC L_DEC
%token L_ASSIGN
%token L_LAND L_LOR L_QUESTION_QUESTION
%token L_LSH L_RSH
%token L_ORDER
%token L_NOT

%token L_IF L_ELSE
%token L_SWITCH L_CASE L_DEFAULT L_RANGE L_DOT_DOT_DOT
%token L_WHILE L_DO L_FOR L_FOREACH L_IN
%token L_BREAK L_CONTINUE
%token L_RETURN
%token L_ARROW L_DOT L_INHERIT L_COLON_COLON
%token L_ARRAY_OPEN L_MAPPING_OPEN L_FUNCTION_OPEN L_NEW_FUNCTION_OPEN

%token L_SSCANF L_CATCH
%token L_ARRAY
%token L_REF
%token L_PARSE_COMMAND L_TIME_EXPRESSION
%token L_CLASS L_NEW
%token L_PARAMETER

// only in DEBUG
%token L_TREE

// Only ever used in lpcfmt
%token L_PREPROCESSOR_COMMAND

/*
 * 'Dangling else' shift/reduce conflict is well known...
 *  define these precedences to shut yacc up.
 */

%nonassoc LOWER_THAN_ELSE
%nonassoc L_ELSE

/*
 * Operator precedence and associativity...
 * greatly simplify the grammar.
 */

%right L_ASSIGN
%right '?'
%left L_QUESTION_QUESTION
%left L_LOR
%left L_LAND
%left '|'
%left '^'
%left '&'
%left L_EQ L_NE
%left L_ORDER '<'
%left L_LSH L_RSH
%left '+' '-'
%left '*' '%' '/'
%right L_NOT '~'
%nonassoc L_INC L_DEC

/*
 * YYTYPE
 *
 * Anything with size > 4 is commented.  Sizes assume typical 64 bit
 * architecture.  This size of the largest element of this union should
 * be kept as small as possible to optimize copying of compiler stack
 * elements.
 */
%union
{
  LPC_INT number; /* 8 */
  LPC_FLOAT real; /* 8 */
  char *string;
  struct argument_t argument;
  ident_hash_elem_t *ihe;
  parse_node_t *node;
  function_context_t *contextp;
  decl_t decl; /* 9 */
  func_block_t func_block; /* 8 */
  struct {
    struct ident_hash_elem_t *ihe;
    LPC_INT classname_index;
  } class_header;
  struct {
    parse_node_t *expr;
    LPC_INT saved_context;
    LPC_INT saved_cases_size;
  } switch_header;
  struct {
    LPC_INT saved_context;
    LPC_INT saved_refs;
  } func_call_pre;
}


/*
 * Type declarations.
 */

/* These hold opcodes */
%type <number> efun_override L_ASSIGN L_ORDER

/* Holds a variable index */
%type <number> L_PARAMETER single_new_local_def

/* These hold arbitrary numbers */
%type <number> L_NUMBER

/* These hold number constant, currently only used for switch cases.*/
%type <number> constant

/* These hold a real number */
%type <real>   L_REAL

/* holds a string constant */
%type <string> L_STRING string_con1 string_con2

/* Holds the number of elements in a list and whether it must be a prototype */
%type <argument> argument_list argument

/* These hold a list of possible interpretations of an identifier */
%type <ihe> L_DEFINED_NAME

/* These hold a type */
%type <number> type optional_star type_modifier_list
%type <number> opt_basic_type L_TYPE_MODIFIER L_BASIC_TYPE basic_type atomic_type
%type <number> cast arg_type
%type <number> opt_atomic_type

/* This holds compressed and less flexible def_name information */
%type <number> L_NEW_FUNCTION_OPEN l_new_function_open

/* holds an identifier or some sort */
%type <string> L_IDENTIFIER L_EFUN function_name identifier
%type <string> new_local_name

/* The following return a parse node */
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

/* The following hold information about blocks and local vars */
%type <decl> local_declarations local_name_list block decl_block
%type <decl> foreach_var foreach_vars first_for_expr foreach for
%type <decl> local_declaration_statement block_statements

/* This holds a flag */
%type <number> new_arg

%type <class_header> class_header
%type <switch_header> switch_header
%type <func_call_pre> func_call_pre
%type <number> local_decl_header local_decl_statement_header catch_header time_header
%type <func_block> anon_func_header
%type <contextp> dollar_header

%%

all:
  program { rule_program($$); }
;

program:
  program def possible_semi_colon { CREATE_TWO_VALUES($$, 0, $1, $2); }
  | /* empty */  %empty { $$ = 0; }
;

possible_semi_colon: %empty 
  /* empty */
  | ';' { yywarn("Extra ';'. Ignored."); }
;

inheritance:
  type_modifier_list L_INHERIT string_con1 ';' { if (rule_inheritence(&$$, $1, $3)) { YYACCEPT; } }
;

real:
  L_REAL { CREATE_REAL($$, $1); }
;

number:
  L_NUMBER { CREATE_NUMBER($$, $1); }
;

optional_star:
  /* empty */    %empty { $$ = 0; }
  |   '*'       { $$ = TYPE_MOD_ARRAY; }
;

block_or_semi:
  block   { $$ = rule_block_or_semi($1.node); }
  |   ';' { $$ = 0; }
  | error { $$ = 0; }
;

identifier:
  L_DEFINED_NAME                  { $$ = rule_identifier_defined_name($1); }
  |  L_IDENTIFIER
;

function:
  type optional_star identifier   { $type = rule_func_type($type, $optional_star, $identifier); }
    '(' argument ')'              { $<number>$ = rule_func_proto($type, $optional_star, &$identifier, $argument); }
      block_or_semi               { rule_func(&$$, $type, $optional_star, $identifier, $argument, &$<number>8, &$block_or_semi); }


def:
  function
  |   type name_list ';'          { rule_def_global_var($1); $$ = 0; }
  |   inheritance
  |   type_decl
  |   modifier_change
;

modifier_change:
  type_modifier_list ':'          { $$ = rule_modifier_change($1); }
;

member_name:
  optional_star identifier        { rule_member_name($1, $2); }
;

member_name_list:
  member_name
  |   member_name ',' member_name_list
;

member_list: %empty 
  /* empty */
  | member_list basic_type { rule_member_list_set_type($2); }
      member_name_list ';'
;

class_header:
  type_modifier_list L_CLASS identifier '{'
    {
      $$.ihe = rule_define_class(&$$.classname_index, $3);
    }
;

type_decl:
  class_header member_list '}'
    {
      rule_define_class_members($1.ihe, $1.classname_index);
      $$ = 0;
    }
;

new_local_name:
  L_IDENTIFIER
  | L_DEFINED_NAME                          { $$ = rule_new_local_name_redefine($1); }
;

atomic_type:
  L_BASIC_TYPE
  | L_CLASS L_DEFINED_NAME                  { $$ = rule_atomic_type_class($2); }
  | L_CLASS L_IDENTIFIER                    { $$ = rule_atomic_type_class_identifier($2); }
;

opt_atomic_type:
  atomic_type
  | /* empty */  %empty { $$ = TYPE_ANY; }
;

basic_type:
  atomic_type
  | opt_atomic_type L_ARRAY { $$ = $1 | TYPE_MOD_ARRAY; }
;

arg_type:
  basic_type
  | basic_type ref { $$ = $1 | LOCAL_MOD_REF; }
;

optional_default_arg_value:
  %empty { $$ = 0; }
  | ':' L_FUNCTION_OPEN comma_expr ':' ')' { $$ = rule_default_arg_value($3); }
;

new_arg:
  arg_type optional_star
                                              {
                                                $$ = rule_new_arg_typed($1 | $2);
                                              }
  | arg_type optional_star new_local_name optional_default_arg_value
                                              {
                                                $$ = rule_new_arg_typed_name($1 | $2, $3, $optional_default_arg_value);
                                              }
  | new_local_name
                                              {
                                                $$ = rule_new_arg_untyped_name($1);
                                              }
;

argument:
  /* empty */
     %empty {
      $$.num_arg = 0;
      $$.flags = 0;
    }
  |   argument_list
  |   argument_list L_DOT_DOT_DOT
    {
      rule_argument_varargs(&$$, &$1);
    }
;

argument_list:
  new_arg
    {
      rule_argument_list_single(&$$, $1);
    }
  | argument_list ',' new_arg
    {
      rule_argument_list_multi(&$$, &$1, $3);
    }
;

type_modifier_list:
  /* empty */
     %empty {
      $$ = 0;
    }
  | L_TYPE_MODIFIER type_modifier_list { $$ = rule_type_modifier_list($1, $2); }
;

type:
  type_modifier_list opt_basic_type { $$ = rule_type($1, $2); }
;

cast:
  '(' basic_type optional_star ')'
    {
      $$ = rule_cast($2, $3);
    }
;

opt_basic_type:
  basic_type
  | /* empty */
     %empty {
      $$ = rule_opt_basic_type_empty();
    }
;

name_list:
  new_name
    | new_name ',' name_list
;

new_name:
  optional_star identifier                 { rule_new_name($1, $2); }
  | optional_star identifier L_ASSIGN expr { rule_new_name_with_init($1, $2, $3, $4); }
;

block:
  '{'
    { $<number>$ = current_number_of_locals; }  /* save local count at block entry */
  block_statements '}'
    { rule_block(&$$, $3.node, $<number>2); }
;

decl_block: block | for | foreach ;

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

single_new_local_def:
  arg_type optional_star new_local_name
    {
      rule_single_new_local_def(&$$, $1 | $2, $3);
    }
;

single_new_local_def_with_init:
  single_new_local_def L_ASSIGN expr
    {
      $$ = rule_single_new_local_def_with_init($1, $2, $3);
    }
;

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
  | decl_block
    {
      $$ = rule_statement_decl_block($1);
    }
  | ';'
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
  L_FOR '(' first_for_expr ';' for_expr ';' for_expr ')'
    {
      rule_for_pre(&$3, &$<number>1);
    }
  statement
    {
      rule_for(&$$, &$3, $5, $7, $10, $<number>1);
    }
;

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

for_expr:
  /* EMPTY */
     %empty {
      $$ = 0;
    }
  | comma_expr
;

first_for_expr:
  for_expr
    {
      rule_first_for_expr_expr(&$$, $1);
    }
  | single_new_local_def_with_init
    {
      rule_first_for_expr_local(&$$, $1);
    }
;

switch_header:
  L_SWITCH '(' comma_expr ')'
    {
      $$.expr = $3;
      rule_switch_pre(&$$.saved_context, &$$.saved_cases_size);
    }
;

switch:
  switch_header '{' local_declarations case switch_block '}'
    {
      rule_switch(&$$, $1.expr, &$3, $4, $5, $1.saved_context, $1.saved_cases_size);
    }
;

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

case_label:
  constant
    {
      rule_case_label_constant(&$$, $1);
    }
  | string_con1
    {
      rule_case_label_string(&$$, $1);
    }
;

constant:
  constant '|' constant
    {
      rule_constant_or(&$$, $1, $3);
    }
  | constant '^' constant
    {
      rule_constant_xor(&$$, $1, $3);
    }
  | constant '&' constant
    {
      rule_constant_and(&$$, $1, $3);
    }
  | constant L_EQ constant
    {
      rule_constant_eq(&$$, $1, $3);
    }
  | constant L_NE constant
    {
      rule_constant_ne(&$$, $1, $3);
    }
  | constant L_ORDER constant
    {
      rule_constant_order(&$$, $1, $2, $3);
    }
  | constant '<' constant
    {
      rule_constant_lt(&$$, $1, $3);
    }
  | constant L_LSH constant
    {
      rule_constant_lsh(&$$, $1, $3);
    }
  | constant L_RSH constant
    {
      rule_constant_rsh(&$$, $1, $3);
    }
  | constant '+' constant
    {
      rule_constant_add(&$$, $1, $3);
    }
  | constant '-' constant
    {
      rule_constant_sub(&$$, $1, $3);
    }
  | constant '*' constant
    {
      rule_constant_mul(&$$, $1, $3);
    }
  | constant '%' constant
    {
      rule_constant_mod(&$$, $1, $3);
    }
  | constant '/' constant
    {
      rule_constant_div(&$$, $1, $3);
    }
  | '(' constant ')'
    {
      $$ = $2;
    }
  | L_NUMBER
    {
      $$ = $1;
    }
  | '-' L_NUMBER
    {
      rule_constant_neg(&$$, $2);
    }
  | L_NOT L_NUMBER
    {
      rule_constant_not(&$$, $2);
    }
  | '~' L_NUMBER
    {
      rule_constant_compl(&$$, $2);
    }
;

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

ref:
  L_REF
;

expr:
  ref lvalue
    {
      rule_expr_ref(&$$, $2);
    }
  | lvalue L_ASSIGN expr
    {
      rule_expr_assign(&$$, $1, $2, $3);
    }
  | error L_ASSIGN expr
    {
      rule_expr_assign_error(&$$, $3);
    }
  | expr '?' expr ':' expr %prec '?'
    {
      rule_expr_ternary(&$$, $1, $3, $5);
    }
  | expr L_QUESTION_QUESTION expr
    {
      rule_expr_nullish(&$$, $1, $3);
    }
  | expr L_LOR expr
    {
      rule_expr_lor(&$$, $1, $3);
    }
  | expr L_LAND expr
    {
      rule_expr_land(&$$, $1, $3);
    }
  | expr '|' expr
    {
      rule_expr_or(&$$, $1, $3);
    }
  | expr '^' expr
    {
      rule_expr_xor(&$$, $1, $3);
    }
  | expr '&' expr
    {
      rule_expr_and(&$$, $1, $3);
    }
  | expr L_EQ expr
    {
      rule_expr_eq(&$$, $1, $3);
    }
  | expr L_NE expr
    {
      rule_expr_ne(&$$, $1, $3);
    }
  | expr L_ORDER expr
    {
      rule_expr_order(&$$, $1, $2, $3);
    }
  | expr '<' expr
    {
      rule_expr_lt(&$$, $1, $3);
    }
  | expr L_LSH expr
    {
      rule_expr_lsh(&$$, $1, $3);
    }
  | expr L_RSH expr
    {
      rule_expr_rsh(&$$, $1, $3);
    }
  | expr '+' expr
    {
      rule_expr_add(&$$, $1, $3);
    }
  | expr '-' expr
    {
      rule_expr_sub(&$$, $1, $3);
    }
  | expr '*' expr
    {
      rule_expr_mul(&$$, $1, $3);
    }
  | expr '%' expr
    {
      rule_expr_mod(&$$, $1, $3);
    }
  | expr '/' expr
    {
      rule_expr_div(&$$, $1, $3);
    }
  | cast expr  %prec L_NOT
    {
      rule_expr_cast(&$$, $1, $2);
    }
  | L_INC lvalue  %prec L_NOT
    {
      rule_expr_pre_inc(&$$, $2);
    }
  | L_DEC lvalue  %prec L_NOT
    {
      rule_expr_pre_dec(&$$, $2);
    }
  | L_NOT expr
    {
      rule_expr_not(&$$, $2);
    }
  | '~' expr
    {
      rule_expr_compl(&$$, $2);
    }
  | '-' expr  %prec L_NOT
    {
      rule_expr_neg(&$$, $2);
    }
  | lvalue L_INC
    {
      rule_expr_post_inc(&$$, $1);
    }
  | lvalue L_DEC
    {
      rule_expr_post_dec(&$$, $1);
    }
  | primary_expr
  | sscanf
  | parse_command
  | time_expression
  | number
  | real
;

return:
  L_RETURN ';'              { rule_return_void(&$$); }
  | L_RETURN comma_expr ';' { rule_return_expr(&$$, $2); }
;

opt_arg_list:
  /* empty */
     %empty {
      rule_opt_arg_list_empty(&$$);
    }
  | arg_list
    {
      rule_opt_arg_list(&$$, $1);
    }
  |   arg_list ','
    {
      rule_opt_arg_list(&$$, $1);
    }
;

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

opt_pair_list:
  /* empty */
     %empty {
      rule_opt_pair_list_empty(&$$);
    }
  | pair_list
    {
      rule_opt_pair_list(&$$, $1);
    }
  | pair_list ','
    {
      rule_opt_pair_list(&$$, $1);
    }
;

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

assoc_pair:
  expr ':' expr
    {
      rule_assoc_pair(&$$, $1, $3);
    }
;

lvalue:
  primary_expr
    {
      $$ = rule_lvalue($1);
    }
;

l_new_function_open:
  L_NEW_FUNCTION_OPEN
  | L_FUNCTION_OPEN efun_override
    {
      $$ = rule_l_new_function_open($2);
    }
;

anon_func_header:
  L_BASIC_TYPE
    {
      rule_primary_expr_anon_func_pre(&$$, $1);
    }
;

dollar_header:
  '$' '('
    {
      rule_primary_expr_dollar_pre(&$$);
    }
;

primary_expr:
  function_call
  | L_DEFINED_NAME
    {
      rule_primary_expr_defined_name(&$$, $1);
    }
  | L_IDENTIFIER
    {
      rule_primary_expr_identifier(&$$, $1);
    }
  | L_PARAMETER
    {
      CREATE_PARAMETER($$, TYPE_ANY, $1);
    }
  | dollar_header comma_expr ')'
    {
      rule_primary_expr_dollar_expr(&$$, $1, $2);
    }
  | primary_expr L_ARROW identifier
    {
      rule_primary_expr_member_arrow(&$$, $1, $3);
    }
  | primary_expr L_DOT identifier
    {
      rule_primary_expr_member_dot(&$$, $1, $3);
    }
  | primary_expr '[' comma_expr L_RANGE comma_expr ']'
    {
      rule_primary_expr_range_nn(&$$, $1, $3, $5);
    }
  | primary_expr '[' '<' comma_expr L_RANGE comma_expr ']'
    {
      rule_primary_expr_range_rn(&$$, $1, $4, $6);
    }
  | primary_expr '[' '<' comma_expr L_RANGE '<' comma_expr ']'
    {
      rule_primary_expr_range_rr(&$$, $1, $4, $7);
    }
  | primary_expr '[' comma_expr L_RANGE '<' comma_expr ']'
    {
      rule_primary_expr_range_nr(&$$, $1, $3, $6);
    }
  | primary_expr '[' comma_expr L_RANGE ']'
    {
      rule_primary_expr_range_ne(&$$, $1, $3);
    }
  | primary_expr '[' '<' comma_expr L_RANGE ']'
    {
      rule_primary_expr_range_re(&$$, $1, $4);
    }
  | primary_expr '[' L_RANGE '<' comma_expr ']'
    {
      rule_primary_expr_range_nr(&$$, $1, 0, $5);
    }
  | primary_expr '[' '<' comma_expr L_RANGE '<' expr ']'
    {
      rule_primary_expr_range_rr(&$$, $1, $4, $7);
    }
  | primary_expr '[' '<' comma_expr L_RANGE expr ']'
    {
      rule_primary_expr_range_rn(&$$, $1, $4, $6);
    }
  | primary_expr '[' '<' comma_expr ']'
    {
      rule_primary_expr_index_r(&$$, $1, $4);
    }
  | primary_expr '[' comma_expr ']'
    {
      rule_primary_expr_index(&$$, $1, $3);
    }
  | string
  | '(' comma_expr ')'
    {
      $$ = $2;
    }
  | catch
  | tree
  | anon_func_header '(' argument ')' block
    {
      rule_primary_expr_anon_func(&$$, &$1, &$3, &$5);
    }
  | l_new_function_open ':' ')'
    {
      rule_primary_expr_functional_1(&$$, $1);
    }
  | l_new_function_open ',' arg_list ':' ')'
    {
      rule_primary_expr_functional_2(&$$, $1, $3);
    }
  | L_FUNCTION_OPEN comma_expr ':' ')'
    {
      rule_primary_expr_functional_3(&$$, $2);
    }
  | L_MAPPING_OPEN opt_pair_list ']' ')'
    {
      rule_primary_expr_mapping(&$$, $2);
    }
  | L_ARRAY_OPEN opt_arg_list '}' ')'
    {
      rule_primary_expr_array(&$$, $2);
    }
;

expr_or_block:
  block                 { $$ = rule_expr_or_block_block($1); }
  | '(' comma_expr ')'  { $$ = rule_expr_or_block_expr($2); }
;

catch_header:
  L_CATCH
    {
      $$ = context;
      context = SPECIAL_CONTEXT;
    }
;

catch:
  catch_header expr_or_block
    { rule_catch(&$$, $2, $1); }
  ;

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

sscanf:
  L_SSCANF '(' expr ',' expr lvalue_list ')' { rule_sscanf(&$$, $3, $5, $6); }
;

parse_command:
  L_PARSE_COMMAND '(' expr ',' expr ',' expr lvalue_list ')' { rule_parse_command(&$$, $3, $5, $7, $8); }
;

time_header:
  L_TIME_EXPRESSION
    {
      $$ = context;
      context = SPECIAL_CONTEXT;
    }
;

time_expression:
  time_header expr_or_block
    { rule_time_expression(&$$, $2, $1); }
;

lvalue_list:
  /* empty */
     %empty { $$ = rule_lvalue_list_empty(); }
  | ',' lvalue lvalue_list { $$ = rule_lvalue_list($2, $3); }
;

string:
  string_con2 { rule_string(&$$, $1); }
;

string_con1:
  string_con2
  | '(' string_con1 ')'
    {
      $$ = $2;
    }
  | string_con1 '+' string_con1
    {
      $$ = scratch_join($1, $3);
    }
;

string_con2:
  L_STRING
  | string_con2 L_STRING
    {
      $$ = scratch_join($1, $2);
    }
;

class_init:
  identifier ':' expr { $$ = rule_class_init($1, $3); }
;

opt_class_init:
  /* empty */
     %empty { $$ = rule_opt_class_init_empty(); }
  | opt_class_init ',' class_init { $$ = rule_opt_class_init($1, $3); }
;

func_call_pre:
  '('
    {
      rule_function_call_pre(&$$.saved_context, &$$.saved_refs);
    }
;

function_call:
  efun_override func_call_pre opt_arg_list ')'
    {
      rule_function_call_efun(&$$, $1, $3, $2.saved_context, $2.saved_refs);
    }
  | L_NEW func_call_pre opt_arg_list ')'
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
  | L_DEFINED_NAME func_call_pre opt_arg_list ')'
    {
      rule_function_call_defined_name(&$$, $1, $3, $2.saved_context, $2.saved_refs);
    }
  | function_name func_call_pre opt_arg_list ')'
    {
      rule_function_call_name(&$$, $1, $3, $2.saved_context, $2.saved_refs);
    }
  | primary_expr '[' comma_expr ']' func_call_pre opt_arg_list ')'
    {
      rule_function_call_indexed(&$$, $1, $3, $6, $5.saved_context, $5.saved_refs);
    }
  | primary_expr L_ARROW identifier func_call_pre opt_arg_list ')'
    {
      rule_function_call_arrow(&$$, $1, $3, $5, $4.saved_context, $4.saved_refs);
    }
  | '(' '*' comma_expr ')' func_call_pre opt_arg_list ')'
    {
      rule_function_call_star(&$$, $3, $6, $5.saved_context, $5.saved_refs);
    }
;

efun_override:
  L_EFUN L_COLON_COLON identifier { $$ = rule_efun_override($3); }
  | L_EFUN L_COLON_COLON L_NEW    { $$ = rule_efun_override_new(); }
;

function_name:
  L_IDENTIFIER
  | L_COLON_COLON identifier            { $$ = rule_function_name_colon_colon($2); }
  | L_BASIC_TYPE L_COLON_COLON identifier { $$ = rule_function_name_type($1, $3); }
  | identifier L_COLON_COLON identifier   { $$ = rule_function_name_obj($1, $3); }
;

cond:
  L_IF '(' comma_expr ')' statement optional_else_part
    {
      rule_cond(&$$, $3, $5, $6);
    }
;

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
%%
