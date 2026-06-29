/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 11 "$REPO_ROOT$/src/compiler/internal/grammar.y"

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


#line 124 "$REPO_ROOT$/build/src/grammar.autogen.cc"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "grammar.autogen.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_L_STRING = 3,                   /* L_STRING  */
  YYSYMBOL_L_NUMBER = 4,                   /* L_NUMBER  */
  YYSYMBOL_L_REAL = 5,                     /* L_REAL  */
  YYSYMBOL_L_BASIC_TYPE = 6,               /* L_BASIC_TYPE  */
  YYSYMBOL_L_TYPE_MODIFIER = 7,            /* L_TYPE_MODIFIER  */
  YYSYMBOL_L_DEFINED_NAME = 8,             /* L_DEFINED_NAME  */
  YYSYMBOL_L_IDENTIFIER = 9,               /* L_IDENTIFIER  */
  YYSYMBOL_L_EFUN = 10,                    /* L_EFUN  */
  YYSYMBOL_L_INC = 11,                     /* L_INC  */
  YYSYMBOL_L_DEC = 12,                     /* L_DEC  */
  YYSYMBOL_L_ASSIGN = 13,                  /* L_ASSIGN  */
  YYSYMBOL_L_LAND = 14,                    /* L_LAND  */
  YYSYMBOL_L_LOR = 15,                     /* L_LOR  */
  YYSYMBOL_L_QUESTION_QUESTION = 16,       /* L_QUESTION_QUESTION  */
  YYSYMBOL_L_LSH = 17,                     /* L_LSH  */
  YYSYMBOL_L_RSH = 18,                     /* L_RSH  */
  YYSYMBOL_L_ORDER = 19,                   /* L_ORDER  */
  YYSYMBOL_L_NOT = 20,                     /* L_NOT  */
  YYSYMBOL_L_IF = 21,                      /* L_IF  */
  YYSYMBOL_L_ELSE = 22,                    /* L_ELSE  */
  YYSYMBOL_L_SWITCH = 23,                  /* L_SWITCH  */
  YYSYMBOL_L_CASE = 24,                    /* L_CASE  */
  YYSYMBOL_L_DEFAULT = 25,                 /* L_DEFAULT  */
  YYSYMBOL_L_RANGE = 26,                   /* L_RANGE  */
  YYSYMBOL_L_DOT_DOT_DOT = 27,             /* L_DOT_DOT_DOT  */
  YYSYMBOL_L_WHILE = 28,                   /* L_WHILE  */
  YYSYMBOL_L_DO = 29,                      /* L_DO  */
  YYSYMBOL_L_FOR = 30,                     /* L_FOR  */
  YYSYMBOL_L_FOREACH = 31,                 /* L_FOREACH  */
  YYSYMBOL_L_IN = 32,                      /* L_IN  */
  YYSYMBOL_L_BREAK = 33,                   /* L_BREAK  */
  YYSYMBOL_L_CONTINUE = 34,                /* L_CONTINUE  */
  YYSYMBOL_L_RETURN = 35,                  /* L_RETURN  */
  YYSYMBOL_L_ARROW = 36,                   /* L_ARROW  */
  YYSYMBOL_L_DOT = 37,                     /* L_DOT  */
  YYSYMBOL_L_INHERIT = 38,                 /* L_INHERIT  */
  YYSYMBOL_L_COLON_COLON = 39,             /* L_COLON_COLON  */
  YYSYMBOL_L_ARRAY_OPEN = 40,              /* L_ARRAY_OPEN  */
  YYSYMBOL_L_MAPPING_OPEN = 41,            /* L_MAPPING_OPEN  */
  YYSYMBOL_L_FUNCTION_OPEN = 42,           /* L_FUNCTION_OPEN  */
  YYSYMBOL_L_NEW_FUNCTION_OPEN = 43,       /* L_NEW_FUNCTION_OPEN  */
  YYSYMBOL_L_SSCANF = 44,                  /* L_SSCANF  */
  YYSYMBOL_L_CATCH = 45,                   /* L_CATCH  */
  YYSYMBOL_L_ARRAY = 46,                   /* L_ARRAY  */
  YYSYMBOL_L_REF = 47,                     /* L_REF  */
  YYSYMBOL_L_PARSE_COMMAND = 48,           /* L_PARSE_COMMAND  */
  YYSYMBOL_L_TIME_EXPRESSION = 49,         /* L_TIME_EXPRESSION  */
  YYSYMBOL_L_CLASS = 50,                   /* L_CLASS  */
  YYSYMBOL_L_NEW = 51,                     /* L_NEW  */
  YYSYMBOL_L_PARAMETER = 52,               /* L_PARAMETER  */
  YYSYMBOL_L_TREE = 53,                    /* L_TREE  */
  YYSYMBOL_L_PREPROCESSOR_COMMAND = 54,    /* L_PREPROCESSOR_COMMAND  */
  YYSYMBOL_LOWER_THAN_ELSE = 55,           /* LOWER_THAN_ELSE  */
  YYSYMBOL_56_ = 56,                       /* '?'  */
  YYSYMBOL_57_ = 57,                       /* '|'  */
  YYSYMBOL_58_ = 58,                       /* '^'  */
  YYSYMBOL_59_ = 59,                       /* '&'  */
  YYSYMBOL_L_EQ = 60,                      /* L_EQ  */
  YYSYMBOL_L_NE = 61,                      /* L_NE  */
  YYSYMBOL_62_ = 62,                       /* '<'  */
  YYSYMBOL_63_ = 63,                       /* '+'  */
  YYSYMBOL_64_ = 64,                       /* '-'  */
  YYSYMBOL_65_ = 65,                       /* '*'  */
  YYSYMBOL_66_ = 66,                       /* '%'  */
  YYSYMBOL_67_ = 67,                       /* '/'  */
  YYSYMBOL_68_ = 68,                       /* '~'  */
  YYSYMBOL_69_ = 69,                       /* ';'  */
  YYSYMBOL_70_ = 70,                       /* ':'  */
  YYSYMBOL_71_ = 71,                       /* '('  */
  YYSYMBOL_72_ = 72,                       /* ')'  */
  YYSYMBOL_73_ = 73,                       /* '{'  */
  YYSYMBOL_74_ = 74,                       /* '}'  */
  YYSYMBOL_75_ = 75,                       /* ','  */
  YYSYMBOL_76_ = 76,                       /* '['  */
  YYSYMBOL_77_ = 77,                       /* ']'  */
  YYSYMBOL_78_ = 78,                       /* '$'  */
  YYSYMBOL_YYACCEPT = 79,                  /* $accept  */
  YYSYMBOL_all = 80,                       /* all  */
  YYSYMBOL_program = 81,                   /* program  */
  YYSYMBOL_opt_semicolon = 82,             /* opt_semicolon  */
  YYSYMBOL_def = 83,                       /* def  */
  YYSYMBOL_inheritance = 84,               /* inheritance  */
  YYSYMBOL_modifier_change = 85,           /* modifier_change  */
  YYSYMBOL_atomic_type = 86,               /* atomic_type  */
  YYSYMBOL_opt_atomic_type = 87,           /* opt_atomic_type  */
  YYSYMBOL_basic_type = 88,                /* basic_type  */
  YYSYMBOL_arg_type = 89,                  /* arg_type  */
  YYSYMBOL_type_modifier_list = 90,        /* type_modifier_list  */
  YYSYMBOL_type = 91,                      /* type  */
  YYSYMBOL_cast = 92,                      /* cast  */
  YYSYMBOL_opt_basic_type = 93,            /* opt_basic_type  */
  YYSYMBOL_optional_star = 94,             /* optional_star  */
  YYSYMBOL_class_header = 95,              /* class_header  */
  YYSYMBOL_type_decl = 96,                 /* type_decl  */
  YYSYMBOL_member_name = 97,               /* member_name  */
  YYSYMBOL_member_name_list = 98,          /* member_name_list  */
  YYSYMBOL_member_list = 99,               /* member_list  */
  YYSYMBOL_100_1 = 100,                    /* $@1  */
  YYSYMBOL_class_init = 101,               /* class_init  */
  YYSYMBOL_opt_class_init = 102,           /* opt_class_init  */
  YYSYMBOL_function = 103,                 /* function  */
  YYSYMBOL_104_2 = 104,                    /* $@2  */
  YYSYMBOL_105_3 = 105,                    /* @3  */
  YYSYMBOL_block_or_semi = 106,            /* block_or_semi  */
  YYSYMBOL_argument = 107,                 /* argument  */
  YYSYMBOL_argument_list = 108,            /* argument_list  */
  YYSYMBOL_param_decl = 109,               /* param_decl  */
  YYSYMBOL_optional_default_arg_value = 110, /* optional_default_arg_value  */
  YYSYMBOL_new_local_name = 111,           /* new_local_name  */
  YYSYMBOL_identifier = 112,               /* identifier  */
  YYSYMBOL_name_list = 113,                /* name_list  */
  YYSYMBOL_new_name = 114,                 /* new_name  */
  YYSYMBOL_block = 115,                    /* block  */
  YYSYMBOL_116_4 = 116,                    /* @4  */
  YYSYMBOL_compound_stmt = 117,            /* compound_stmt  */
  YYSYMBOL_block_statements = 118,         /* block_statements  */
  YYSYMBOL_local_decl_statement_header = 119, /* local_decl_statement_header  */
  YYSYMBOL_local_declaration_statement = 120, /* local_declaration_statement  */
  YYSYMBOL_local_decl_header = 121,        /* local_decl_header  */
  YYSYMBOL_local_declarations = 122,       /* local_declarations  */
  YYSYMBOL_new_local_def = 123,            /* new_local_def  */
  YYSYMBOL_single_new_local_def = 124,     /* single_new_local_def  */
  YYSYMBOL_single_new_local_def_with_init = 125, /* single_new_local_def_with_init  */
  YYSYMBOL_local_name_list = 126,          /* local_name_list  */
  YYSYMBOL_statement = 127,                /* statement  */
  YYSYMBOL_return = 128,                   /* return  */
  YYSYMBOL_while = 129,                    /* while  */
  YYSYMBOL_130_5 = 130,                    /* $@5  */
  YYSYMBOL_do = 131,                       /* do  */
  YYSYMBOL_132_6 = 132,                    /* $@6  */
  YYSYMBOL_for = 133,                      /* for  */
  YYSYMBOL_134_7 = 134,                    /* $@7  */
  YYSYMBOL_for_init = 135,                 /* for_init  */
  YYSYMBOL_for_expr = 136,                 /* for_expr  */
  YYSYMBOL_foreach = 137,                  /* foreach  */
  YYSYMBOL_138_8 = 138,                    /* $@8  */
  YYSYMBOL_foreach_var = 139,              /* foreach_var  */
  YYSYMBOL_foreach_vars = 140,             /* foreach_vars  */
  YYSYMBOL_switch_header = 141,            /* switch_header  */
  YYSYMBOL_switch = 142,                   /* switch  */
  YYSYMBOL_switch_block = 143,             /* switch_block  */
  YYSYMBOL_case = 144,                     /* case  */
  YYSYMBOL_case_label = 145,               /* case_label  */
  YYSYMBOL_constant = 146,                 /* constant  */
  YYSYMBOL_comma_expr = 147,               /* comma_expr  */
  YYSYMBOL_ref = 148,                      /* ref  */
  YYSYMBOL_expr = 149,                     /* expr  */
  YYSYMBOL_lvalue = 150,                   /* lvalue  */
  YYSYMBOL_primary_expr = 151,             /* primary_expr  */
  YYSYMBOL_opt_arg_list = 152,             /* opt_arg_list  */
  YYSYMBOL_arg_list = 153,                 /* arg_list  */
  YYSYMBOL_spread_expr = 154,              /* spread_expr  */
  YYSYMBOL_opt_pair_list = 155,            /* opt_pair_list  */
  YYSYMBOL_pair_list = 156,                /* pair_list  */
  YYSYMBOL_assoc_pair = 157,               /* assoc_pair  */
  YYSYMBOL_lvalue_list = 158,              /* lvalue_list  */
  YYSYMBOL_call_open = 159,                /* call_open  */
  YYSYMBOL_function_call = 160,            /* function_call  */
  YYSYMBOL_efun_override = 161,            /* efun_override  */
  YYSYMBOL_function_name = 162,            /* function_name  */
  YYSYMBOL_functional_open = 163,          /* functional_open  */
  YYSYMBOL_lambda_return_type = 164,       /* lambda_return_type  */
  YYSYMBOL_dollar_open = 165,              /* dollar_open  */
  YYSYMBOL_expr_or_block = 166,            /* expr_or_block  */
  YYSYMBOL_catch_open = 167,               /* catch_open  */
  YYSYMBOL_catch = 168,                    /* catch  */
  YYSYMBOL_tree = 169,                     /* tree  */
  YYSYMBOL_sscanf = 170,                   /* sscanf  */
  YYSYMBOL_parse_command = 171,            /* parse_command  */
  YYSYMBOL_time_open = 172,                /* time_open  */
  YYSYMBOL_time_expression = 173,          /* time_expression  */
  YYSYMBOL_string = 174,                   /* string  */
  YYSYMBOL_string_const = 175,             /* string_const  */
  YYSYMBOL_string_literal = 176,           /* string_literal  */
  YYSYMBOL_cond = 177,                     /* cond  */
  YYSYMBOL_optional_else_part = 178,       /* optional_else_part  */
  YYSYMBOL_number = 179,                   /* number  */
  YYSYMBOL_real = 180                      /* real  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int16 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#ifdef NDEBUG
# define YY_ASSERT(E) ((void) (0 && (E)))
#else
# include <assert.h> /* INFRINGES ON USER NAME SPACE */
# define YY_ASSERT(E) assert (E)
#endif


#if 1

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
# define YYCOPY_NEEDED 1
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1861

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  79
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  102
/* YYNRULES -- Number of rules.  */
#define YYNRULES  268
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  516

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   312


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,    78,    66,    59,     2,
      71,    72,    65,    63,    75,    64,     2,    67,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    70,    69,
      62,     2,     2,    56,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    76,     2,    77,    58,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    73,    57,    74,    68,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    60,    61
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   278,   278,   284,   285,   290,   292,   298,   299,   300,
     301,   302,   313,   318,   328,   329,   330,   335,   336,   341,
     342,   347,   348,   355,   358,   364,   369,   377,   379,   387,
     388,   399,   407,   416,   421,   422,   426,   428,   428,   434,
     440,   441,   455,   456,   455,   462,   463,   464,   475,   479,
     480,   488,   492,   503,   507,   511,   520,   521,   527,   528,
     539,   540,   545,   546,   551,   552,   564,   563,   571,   571,
     571,   577,   581,   588,   595,   605,   613,   622,   631,   635,
     644,   648,   656,   664,   672,   676,   688,   692,   693,   694,
     695,   696,   697,   701,   705,   709,   717,   718,   728,   727,
     738,   737,   748,   747,   761,   765,   775,   778,   784,   783,
     796,   800,   804,   814,   818,   832,   842,   851,   855,   860,
     870,   874,   878,   882,   886,   895,   899,   908,   909,   910,
     911,   912,   913,   914,   915,   916,   917,   918,   919,   920,
     921,   922,   923,   924,   925,   926,   946,   950,   958,   965,
     966,   967,   970,   971,   972,   973,   976,   977,   978,   981,
     982,   983,   984,   987,   988,   991,   992,   993,   994,   995,
     998,   999,  1000,  1001,  1002,  1003,  1006,  1007,  1010,  1011,
    1012,  1013,  1014,  1015,  1035,  1042,  1043,  1044,  1045,  1049,
    1052,  1053,  1059,  1061,  1063,  1065,  1067,  1069,  1071,  1075,
    1077,  1081,  1082,  1084,  1085,  1086,  1087,  1091,  1099,  1101,
    1103,  1107,  1108,  1124,  1127,  1131,  1139,  1143,  1152,  1156,
    1166,  1169,  1173,  1181,  1185,  1193,  1202,  1203,  1215,  1231,
    1235,  1239,  1243,  1247,  1251,  1255,  1259,  1263,  1272,  1273,
    1278,  1279,  1280,  1281,  1294,  1295,  1305,  1315,  1330,  1331,
    1337,  1347,  1354,  1361,  1372,  1377,  1382,  1392,  1403,  1411,
    1412,  1416,  1425,  1426,  1438,  1448,  1452,  1464,  1468
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  static const char *const yy_sname[] =
  {
  "end of file", "error", "invalid token", "L_STRING", "L_NUMBER",
  "L_REAL", "L_BASIC_TYPE", "L_TYPE_MODIFIER", "L_DEFINED_NAME",
  "L_IDENTIFIER", "L_EFUN", "L_INC", "L_DEC", "L_ASSIGN", "L_LAND",
  "L_LOR", "L_QUESTION_QUESTION", "L_LSH", "L_RSH", "L_ORDER", "L_NOT",
  "L_IF", "L_ELSE", "L_SWITCH", "L_CASE", "L_DEFAULT", "L_RANGE",
  "L_DOT_DOT_DOT", "L_WHILE", "L_DO", "L_FOR", "L_FOREACH", "L_IN",
  "L_BREAK", "L_CONTINUE", "L_RETURN", "L_ARROW", "L_DOT", "L_INHERIT",
  "L_COLON_COLON", "L_ARRAY_OPEN", "L_MAPPING_OPEN", "L_FUNCTION_OPEN",
  "L_NEW_FUNCTION_OPEN", "L_SSCANF", "L_CATCH", "L_ARRAY", "L_REF",
  "L_PARSE_COMMAND", "L_TIME_EXPRESSION", "L_CLASS", "L_NEW",
  "L_PARAMETER", "L_TREE", "L_PREPROCESSOR_COMMAND", "LOWER_THAN_ELSE",
  "'?'", "'|'", "'^'", "'&'", "L_EQ", "L_NE", "'<'", "'+'", "'-'", "'*'",
  "'%'", "'/'", "'~'", "';'", "':'", "'('", "')'", "'{'", "'}'", "','",
  "'['", "']'", "'$'", "$accept", "all", "program", "opt_semicolon", "def",
  "inheritance", "modifier_change", "atomic_type", "opt_atomic_type",
  "basic_type", "arg_type", "type_modifier_list", "type", "cast",
  "opt_basic_type", "optional_star", "class_header", "type_decl",
  "member_name", "member_name_list", "member_list", "$@1", "class_init",
  "opt_class_init", "function", "$@2", "@3", "block_or_semi", "argument",
  "argument_list", "param_decl", "optional_default_arg_value",
  "new_local_name", "identifier", "name_list", "new_name", "block", "@4",
  "compound_stmt", "block_statements", "local_decl_statement_header",
  "local_declaration_statement", "local_decl_header", "local_declarations",
  "new_local_def", "single_new_local_def",
  "single_new_local_def_with_init", "local_name_list", "statement",
  "return", "while", "$@5", "do", "$@6", "for", "$@7", "for_init",
  "for_expr", "foreach", "$@8", "foreach_var", "foreach_vars",
  "switch_header", "switch", "switch_block", "case", "case_label",
  "constant", "comma_expr", "ref", "expr", "lvalue", "primary_expr",
  "opt_arg_list", "arg_list", "spread_expr", "opt_pair_list", "pair_list",
  "assoc_pair", "lvalue_list", "call_open", "function_call",
  "efun_override", "function_name", "functional_open",
  "lambda_return_type", "dollar_open", "expr_or_block", "catch_open",
  "catch", "tree", "sscanf", "parse_command", "time_open",
  "time_expression", "string", "string_const", "string_literal", "cond",
  "optional_else_part", "number", "real", YY_NULLPTR
  };
  return yy_sname[yysymbol];
}
#endif

#define YYPACT_NINF (-399)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-247)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -399,    52,   202,  -399,    63,    25,  -399,  -399,   153,    41,
    -399,  -399,  -399,  -399,  -399,  -399,  -399,    20,   314,  -399,
      77,   102,  -399,  -399,  -399,   347,   118,    93,    30,  -399,
      20,   -14,   210,   144,   162,   192,  -399,  -399,  -399,    18,
    -399,    41,   362,  -399,  -399,   -21,    20,  -399,  -399,  -399,
    1619,   184,   347,  -399,  -399,  -399,    41,  -399,  -399,   266,
    -399,  -399,   260,   133,   137,   269,  1670,  1670,  1619,   347,
    1022,  1098,  1619,  -399,   268,  -399,  -399,   296,  -399,   305,
    -399,   168,  1619,  1619,   301,   329,  1619,   277,  1670,  1366,
     320,   182,  -399,   330,   330,    51,   339,  1619,   265,  -399,
    -399,  -399,  -399,   265,  -399,  -399,   210,  -399,  -399,    78,
     399,   347,   259,   344,  1619,   347,  -399,  1176,   100,  1252,
    -399,   124,  -399,  -399,  -399,  1218,   341,   342,  -399,  1063,
     337,   343,  -399,    82,  1366,   330,  1619,  1619,   366,  1176,
    1619,  -399,  -399,  -399,  -399,   167,  1619,    41,   156,  -399,
    -399,   347,  -399,  1619,  1619,  1619,  1619,  1619,  1619,  1619,
    1619,  1619,  1619,  1619,  1619,  1619,  1619,  1619,  1619,  1619,
    1619,  -399,  -399,  1619,   347,   347,   719,  1176,  1176,   348,
    1619,    78,   173,  1619,  -399,  -399,  -399,  -399,  -399,   372,
      41,   350,     7,  -399,  -399,  -399,    41,  -399,  1366,  -399,
     351,  -399,  -399,  -399,   355,   790,  1619,   360,  1323,   369,
    1619,   690,  1443,   374,   370,   175,   425,   212,   371,  -399,
    -399,  1732,  1583,   986,   205,   205,   263,  1141,   421,  1761,
    1638,   197,   197,   263,   308,   308,  -399,  -399,  -399,  1366,
     330,  -399,   382,  1619,    -1,   375,   378,  -399,   113,   379,
    -399,   213,  -399,   384,  -399,  -399,    55,  -399,  -399,  -399,
    -399,  1366,  -399,  -399,  -399,  1366,  1619,  1619,  -399,  -399,
    -399,  -399,     4,   381,   386,   390,  -399,   391,   392,   422,
     423,  1401,  -399,  -399,  -399,  -399,   416,    41,   425,   425,
    -399,  -399,  -399,  -399,  -399,   424,  -399,   -15,  -399,   330,
    -399,  1619,  1176,  1619,    43,   866,   330,  -399,  -399,   428,
    1619,   435,  -399,   431,     6,  -399,  1514,  1710,   217,   218,
     425,  1619,  1619,  1619,   577,   648,   116,  -399,  -399,  -399,
     132,  -399,   384,   420,   448,  -399,  -399,  -399,  -399,  1176,
    1366,   446,   152,   944,  -399,  1619,  -399,   198,  1176,  -399,
    -399,   477,  -399,  -399,  -399,  -399,  -399,  1670,   451,  1619,
    -399,   347,  -399,  -399,   222,   223,   228,   492,    41,   514,
    -399,   459,  -399,   458,  -399,  -399,  -399,   462,   506,  -399,
     526,    41,  -399,    42,   475,  -399,  -399,  1619,  -399,   284,
     759,   287,  -399,   479,  1619,   491,  -399,  1514,  -399,   498,
     577,  -399,  -399,   496,   384,  1619,  1472,   116,  1619,  1619,
    -399,    17,   503,  -399,    41,   501,  -399,   303,  1292,  -399,
    -399,  -399,  -399,   155,  -399,   504,  1619,   549,   577,  1619,
    -399,  1366,   508,  -399,   831,  1366,  -399,   580,   107,   589,
     590,   107,    27,  1743,   532,  -399,   527,   501,   525,   501,
    -399,  -399,   529,  -399,  1366,   577,  -399,  -399,   245,  1543,
    -399,  -399,   533,  -399,  -399,   614,    99,  -399,   169,   169,
     169,   169,   169,   169,   169,   169,   169,   169,   169,   169,
     169,   169,  -399,  -399,  -399,  -399,  -399,  -399,   535,   530,
     577,  -399,  -399,  -399,   539,   169,   332,   332,   340,   497,
    1794,  1769,   573,   573,   340,   321,   321,  -399,  -399,  -399,
    -399,  -399,  -399,  -399,   577,  -399
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       4,     0,    23,     1,    23,     5,     9,    11,    28,    29,
      36,    10,     7,    24,     6,     3,    14,     0,     0,    13,
      19,     0,    27,    25,    30,     0,     0,    62,    18,   262,
       0,     0,   259,    15,    16,     0,    20,    60,    61,    64,
       8,    29,     0,    32,    37,     0,     0,    12,   263,    31,
       0,     0,     0,    63,    15,    16,    29,   260,   261,     0,
     267,   268,   246,   186,   187,     0,     0,     0,     0,     0,
       0,     0,     0,   244,     0,   250,   148,     0,   256,     0,
     188,     0,     0,     0,     0,     0,     0,     0,     0,    65,
       0,   178,   185,     0,     0,     0,     0,     0,     0,   205,
     206,   179,   180,     0,   181,   203,   258,   182,   183,    18,
      64,     0,    34,     0,     0,     0,   228,     0,     0,     0,
     171,   184,   172,   173,   241,   218,     0,   214,   216,     0,
       0,   221,   223,     0,   146,   245,     0,     0,   228,     0,
       0,    66,   252,   175,   174,    14,     0,    29,     0,   247,
     170,     0,   149,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   176,   177,     0,     0,     0,     0,     0,     0,     0,
       0,    18,     0,     0,   248,   251,   257,    59,    58,    21,
      29,     0,    49,    51,    55,    33,    29,    38,   151,   242,
       0,   239,   238,   219,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   204,
     243,   155,   154,   153,   163,   164,   161,     0,   156,   157,
     158,   159,   160,   162,   165,   166,   167,   168,   169,   150,
     190,   191,     0,     0,     0,     0,     0,   208,     0,     0,
     189,     0,    22,    53,    43,    50,    18,    35,   233,   212,
     217,   225,   211,   224,   210,   147,     0,     0,    40,    40,
     230,   253,     0,     0,     0,     0,   100,     0,     0,     0,
       0,     0,    93,    75,    68,    92,     0,    29,     0,     0,
      91,    88,    89,    69,    70,     0,    90,     0,    87,     0,
      26,     0,     0,     0,     0,     0,   202,   229,   234,     0,
       0,     0,   249,    56,     0,    52,   226,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    18,    94,    95,    96,
       0,    67,     0,    84,     0,    73,    72,    78,    86,     0,
     152,     0,     0,     0,   201,     0,   196,     0,     0,   209,
     207,     0,    54,    47,    46,    44,    45,     0,     0,     0,
     231,     0,   232,    74,     0,     0,     0,     0,    29,     0,
     105,     0,   104,   107,   110,   112,   111,   113,     0,    97,
      80,    29,    76,    18,     0,   236,   198,     0,   197,     0,
     146,     0,   192,     0,     0,   226,   254,   226,    41,     0,
       0,   115,    98,     0,     0,     0,     0,    18,     0,     0,
      85,     0,     0,    77,    29,     0,   237,     0,   146,   193,
     200,   195,   235,     0,   227,     0,     0,   265,     0,     0,
      82,    83,     0,   114,     0,    81,   142,     0,     0,     0,
       0,     0,     0,   125,   126,   124,     0,     0,     0,     0,
     194,   199,     0,   255,    39,     0,   264,    99,     0,     0,
     108,   144,     0,   143,   145,     0,     0,   120,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    79,   118,   116,   117,    57,   266,     0,     0,
       0,   123,   141,   122,     0,     0,   134,   135,   132,   127,
     128,   129,   130,   131,   133,   136,   137,   138,   139,   140,
     101,   102,   109,   121,     0,   103
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -399,  -399,  -399,  -399,  -399,  -399,  -399,  -399,  -399,    -6,
    -307,   609,  -399,  -399,  -399,     0,  -399,  -399,  -399,   418,
    -399,  -399,  -399,   346,  -399,  -399,  -399,  -399,   442,  -399,
     387,  -399,  -249,    47,   586,  -399,   -65,  -399,  -399,  -109,
    -399,  -399,  -399,  -399,  -399,   309,  -399,  -217,  -223,  -399,
    -399,  -399,  -399,  -399,  -399,  -399,  -399,  -361,  -399,  -399,
     235,  -399,  -399,  -399,   -58,   261,  -398,   499,   -69,   472,
     -24,   -61,   -56,   -82,   467,  -193,  -399,  -399,   454,    14,
     -55,  -399,   591,  -399,  -399,  -399,  -399,   561,  -399,  -399,
    -399,  -399,  -399,  -399,  -399,  -399,   -16,   -17,  -399,  -399,
    -399,  -399
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     1,     2,    15,     5,     6,     7,    20,    21,   189,
     190,     8,     9,    86,    23,   332,    10,    11,   112,   113,
      28,    56,   398,   318,    12,    51,   314,   355,   191,   192,
     193,   352,   194,    87,    26,    27,   284,   216,   285,   286,
     287,   288,   414,   383,   333,   376,   370,   334,   289,   290,
     291,   428,   292,   324,   293,   514,   371,   372,   294,   490,
     377,   378,   295,   296,   448,   449,   442,   443,   297,    88,
     134,    90,    91,   126,   127,   128,   130,   131,   132,   358,
     177,    92,    93,    94,    95,    96,    97,   185,    98,    99,
     100,   101,   102,   103,   104,   105,   444,   106,   298,   456,
     107,   108
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      32,    31,    22,   133,   313,   120,   122,   353,   117,    25,
     121,   121,   260,    32,    45,   148,   142,   114,   368,   368,
      29,   436,    44,    29,   139,   305,    89,   152,   182,    32,
      58,    50,   121,   184,   255,   200,    16,   437,   184,   178,
     462,    52,    46,   438,   123,   432,   125,   129,    16,    46,
     148,    57,     3,   466,   338,    47,   111,   214,   143,   144,
     210,    16,   150,   187,   188,    35,   411,   412,   494,   343,
       4,   215,    39,   320,   210,   354,   306,   217,   147,   141,
      42,   439,   256,   380,    16,   440,   187,   188,   441,   -42,
     198,    30,    42,   125,    14,   245,   246,   467,   489,   110,
     368,   367,    29,   436,    43,    42,    24,   244,    37,    38,
      29,   436,   211,   212,   251,   125,   124,   260,   210,   437,
     344,   179,    16,   -17,   374,   375,   180,   437,    42,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,   236,   237,   238,   218,    36,   239,
     -48,   201,   209,   125,   125,   430,   125,   210,   195,    16,
     174,   175,   199,   439,   410,   202,    42,   440,    41,   493,
     441,   439,   -60,   436,   304,   440,   -61,   427,   441,   335,
     336,   125,   261,   309,   129,   302,   265,    40,   310,   437,
     253,    17,   447,  -184,  -184,  -184,   111,   446,   220,   -18,
     176,   379,    -2,    18,   116,   457,   115,   210,  -240,     4,
     283,   363,   330,    48,   156,   157,   158,   -60,   174,   175,
     341,   240,   241,    19,   447,   452,   447,   210,   219,   386,
     210,   210,   487,   439,   342,   -61,   347,   440,  -246,   140,
     495,   141,   316,   317,   339,   250,   350,   271,   210,   356,
     210,   348,   364,   365,   366,   109,   373,   384,   176,   165,
     166,   167,   168,   169,   170,    49,   393,   512,   166,   167,
     168,   169,   170,   210,   389,   392,   391,   340,   125,   114,
     156,   157,   283,   283,   299,   312,   125,   210,   210,   360,
     362,   515,   361,   361,   400,   401,   395,   210,   210,   115,
     402,   121,    59,   210,    29,    60,    61,   145,   118,    63,
      64,    65,    66,    67,   283,   125,   151,   488,   417,   390,
     210,    68,    33,    34,   125,   423,   166,   167,   168,   169,
     170,   171,   172,   173,   196,   397,   183,   373,   141,   136,
      69,    70,    71,    72,    73,    74,    75,   -18,    76,    77,
      78,    42,    79,    80,    81,    37,    38,   468,   469,   210,
     458,   419,   210,   418,   421,    82,   146,   137,   404,    83,
      54,    55,    84,   168,   169,   170,   138,   413,   210,    85,
     450,   431,   268,   269,   434,   435,   479,   480,   481,   483,
     373,   485,   187,   188,    32,   477,   478,   479,   480,   481,
     149,   116,   454,   477,   478,   479,   480,   481,   399,   424,
     181,   425,    50,   197,   207,   204,   213,   205,   208,    76,
     247,    32,   254,   258,    32,    45,   272,   259,    29,    60,
      61,   145,   262,    63,    64,    65,    66,    67,   156,   157,
     158,   264,   270,   300,   303,    68,   273,   307,   274,    32,
     308,   311,   321,   275,   276,   277,   278,   322,   279,   280,
     281,   323,   325,   326,    69,    70,    71,    72,    73,    74,
      75,   -18,    76,    77,    78,    42,    79,    80,    81,   161,
     162,   163,   164,   165,   166,   167,   168,   169,   170,    82,
     331,   327,   328,    83,   282,   381,    84,   337,   141,   -71,
     349,   351,    59,    85,    29,    60,    61,    62,   141,    63,
      64,    65,    66,    67,   468,   469,   470,   382,   385,   394,
     403,    68,   273,   396,   274,   411,   412,   405,   406,   275,
     276,   277,   278,   210,   279,   280,   281,   407,   408,   409,
      69,    70,    71,    72,    73,    74,    75,   416,    76,    77,
      78,   422,    79,    80,    81,   472,   473,   474,   475,   476,
     477,   478,   479,   480,   481,    82,   357,   429,   426,    83,
     282,   455,    84,   445,   141,  -119,   453,   459,    59,    85,
      29,    60,    61,    62,   461,    63,    64,    65,    66,    67,
     468,   469,   470,   463,   464,    46,   482,    68,   273,   484,
     274,   486,   511,   491,   510,   275,   276,   277,   278,   513,
     279,   280,   281,    13,   257,   319,    69,    70,    71,    72,
      73,    74,    75,   249,    76,    77,    78,    53,    79,    80,
      81,   468,   469,   470,   369,   476,   477,   478,   479,   480,
     481,    82,   433,   315,   415,    83,   282,   248,    84,    59,
     141,    29,    60,    61,   145,    85,    63,    64,    65,    66,
      67,   252,   263,   135,   186,     0,     0,     0,    68,     0,
       0,   471,   472,   473,   474,   475,   476,   477,   478,   479,
     480,   481,     0,     0,     0,     0,   492,    69,    70,    71,
      72,    73,    74,    75,   -18,    76,    77,    78,    42,    79,
      80,    81,     0,     0,   153,   154,   155,   156,   157,   158,
       0,     0,    82,     0,     0,     0,    83,  -106,     0,    84,
      59,     0,    29,    60,    61,    62,    85,    63,    64,    65,
      66,    67,     0,     0,     0,     0,     0,     0,     0,    68,
       0,     0,     0,     0,     0,   242,   159,   160,   161,   162,
     163,   164,   165,   166,   167,   168,   169,   170,    69,    70,
      71,    72,    73,    74,    75,   266,    76,    77,    78,     0,
      79,    80,    81,   153,   154,   155,   156,   157,   158,     0,
       0,   243,     0,    82,     0,     0,     0,    83,     0,     0,
      84,    59,     0,    29,    60,    61,    62,    85,    63,    64,
      65,    66,    67,     0,     0,     0,     0,     0,     0,     0,
      68,     0,     0,     0,     0,   159,   160,   161,   162,   163,
     164,   165,   166,   167,   168,   169,   170,     0,     0,    69,
      70,    71,    72,    73,    74,    75,   420,    76,    77,    78,
       0,    79,    80,    81,     0,   153,   154,   155,   156,   157,
     158,     0,     0,     0,    82,     0,     0,     0,    83,     0,
       0,    84,  -215,     0,  -215,     0,     0,    59,    85,    29,
      60,    61,    62,     0,    63,    64,    65,    66,    67,     0,
       0,     0,     0,     0,     0,     0,    68,   159,   160,   161,
     162,   163,   164,   165,   166,   167,   168,   169,   170,     0,
       0,     0,     0,   460,     0,    69,    70,    71,    72,    73,
      74,    75,     0,    76,    77,    78,     0,    79,    80,    81,
       0,     0,     0,     0,     0,     0,     0,     0,   345,     0,
      82,     0,     0,     0,    83,     0,     0,    84,     0,     0,
     465,     0,     0,   346,    85,    59,     0,    29,    60,    61,
      62,     0,    63,    64,    65,    66,    67,     0,     0,     0,
       0,     0,     0,     0,    68,     0,     0,   496,   497,   498,
     499,   500,   501,   502,   503,   504,   505,   506,   507,   508,
     509,     0,     0,    69,    70,    71,    72,    73,    74,    75,
       0,    76,    77,    78,   465,    79,    80,    81,     0,     0,
     153,   154,     0,   156,   157,   158,   387,     0,    82,     0,
       0,     0,    83,     0,     0,    84,     0,     0,     0,     0,
       0,   388,    85,    59,     0,    29,    60,    61,    62,     0,
      63,    64,    65,    66,    67,     0,     0,     0,     0,     0,
       0,     0,    68,   160,   161,   162,   163,   164,   165,   166,
     167,   168,   169,   170,     0,     0,     0,     0,     0,     0,
       0,    69,    70,    71,    72,    73,    74,    75,     0,    76,
      77,    78,     0,    79,    80,    81,     0,   153,   154,   155,
     156,   157,   158,     0,     0,     0,    82,     0,     0,     0,
      83,     0,     0,    84,     0,     0,  -213,     0,     0,    59,
      85,    29,    60,    61,    62,     0,    63,    64,    65,    66,
      67,     0,     0,     0,     0,     0,     0,     0,    68,   159,
     160,   161,   162,   163,   164,   165,   166,   167,   168,   169,
     170,     0,     0,   206,     0,     0,     0,    69,    70,    71,
      72,    73,    74,    75,     0,    76,    77,    78,     0,    79,
      80,    81,     0,     0,     0,   153,   154,   155,   156,   157,
     158,     0,    82,     0,     0,     0,    83,     0,     0,    84,
       0,     0,     0,     0,     0,  -220,    85,    59,     0,    29,
      60,    61,    62,     0,    63,    64,    65,    66,    67,     0,
       0,     0,     0,     0,     0,     0,    68,   159,   160,   161,
     162,   163,   164,   165,   166,   167,   168,   169,   170,     0,
       0,   301,     0,     0,     0,    69,    70,    71,    72,    73,
      74,    75,     0,    76,    77,    78,     0,    79,    80,    81,
       0,     0,   153,   154,   155,   156,   157,   158,     0,     0,
      82,     0,     0,     0,    83,   203,     0,    84,  -213,     0,
       0,     0,     0,    59,    85,    29,    60,    61,    62,     0,
      63,    64,    65,    66,    67,     0,     0,     0,     0,     0,
       0,     0,    68,     0,   159,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,     0,     0,     0,     0,
       0,    69,    70,    71,    72,    73,    74,    75,     0,    76,
      77,    78,     0,    79,    80,    81,   153,   154,   155,   156,
     157,   158,     0,     0,     0,     0,    82,   146,     0,     0,
      83,     0,     0,    84,    59,     0,    29,    60,    61,    62,
      85,    63,    64,    65,    66,    67,     0,     0,     0,     0,
       0,     0,     0,    68,     0,     0,     0,     0,   159,   160,
     161,   162,   163,   164,   165,   166,   167,   168,   169,   170,
       0,     0,    69,    70,    71,    72,    73,    74,    75,   451,
      76,    77,    78,     0,    79,    80,    81,     0,     0,     0,
     153,   154,   155,   156,   157,   158,     0,    82,     0,     0,
       0,    83,     0,     0,    84,     0,     0,     0,     0,     0,
    -222,    85,    59,     0,    29,    60,    61,    62,     0,    63,
      64,    65,    66,    67,     0,     0,     0,     0,     0,     0,
       0,    68,   159,   160,   161,   162,   163,   164,   165,   166,
     167,   168,   169,   170,     0,     0,     0,     0,     0,     0,
      69,    70,    71,    72,    73,    74,    75,     0,    76,    77,
      78,     0,    79,    80,    81,     0,     0,   153,   154,   155,
     156,   157,   158,     0,     0,    82,     0,     0,     0,    83,
     329,     0,    84,    59,     0,    29,    60,    61,    62,    85,
      63,    64,    65,    66,    67,     0,     0,     0,     0,     0,
       0,     0,    68,     0,     0,     0,     0,     0,     0,   159,
     160,   161,   162,   163,   164,   165,   166,   167,   168,   169,
     170,    69,    70,    71,    72,    73,    74,    75,   267,    76,
      77,    78,     0,    79,    80,    81,     0,     0,   153,   154,
     155,   156,   157,   158,     0,     0,    82,     0,     0,     0,
      83,  -106,     0,    84,    59,     0,    29,    60,    61,    62,
      85,    63,    64,    65,    66,    67,     0,     0,     0,     0,
       0,     0,     0,    68,     0,     0,     0,     0,     0,     0,
     159,   160,   161,   162,   163,   164,   165,   166,   167,   168,
     169,   170,    69,    70,    71,    72,    73,    74,    75,   357,
      76,    77,    78,     0,    79,    80,    81,   153,     0,     0,
     156,   157,   158,     0,     0,     0,     0,    82,     0,     0,
       0,    83,     0,     0,    84,  -106,     0,     0,     0,     0,
      59,    85,    29,    60,    61,    62,     0,    63,    64,    65,
      66,    67,     0,     0,     0,     0,     0,     0,     0,    68,
     160,   161,   162,   163,   164,   165,   166,   167,   168,   169,
     170,     0,     0,     0,     0,   156,   157,   158,    69,    70,
      71,    72,    73,    74,    75,     0,    76,    77,    78,     0,
      79,    80,    81,    29,     0,     0,    62,     0,    63,    64,
      65,     0,     0,    82,     0,     0,     0,    83,     0,     0,
      84,     0,     0,     0,     0,     0,     0,    85,   163,   164,
     165,   166,   167,   168,   169,   170,     0,     0,     0,    69,
      70,    71,    72,    73,     0,    75,     0,     0,     0,     0,
       0,    79,    80,    81,   153,   154,   155,   156,   157,   158,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   119,     0,     0,     0,     0,     0,     0,    85,   156,
     157,   158,     0,     0,     0,     0,     0,     0,     0,     0,
     468,   469,   470,     0,     0,     0,   159,   160,   161,   162,
     163,   164,   165,   166,   167,   168,   169,   170,   156,   157,
     158,     0,     0,     0,     0,   359,   468,   469,   470,   160,
     161,   162,   163,   164,   165,   166,   167,   168,   169,   170,
     471,   472,   473,   474,   475,   476,   477,   478,   479,   480,
     481,   468,   469,   470,     0,     0,     0,     0,     0,     0,
     162,   163,   164,   165,   166,   167,   168,   169,   170,   474,
     475,   476,   477,   478,   479,   480,   481,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   473,   474,   475,   476,   477,   478,   479,
     480,   481
};

static const yytype_int16 yycheck[] =
{
      17,    17,     8,    72,   253,    66,    67,     1,    63,     9,
      66,    67,   205,    30,    30,    84,    81,    13,   325,   326,
       3,     4,    28,     3,    79,    26,    50,    88,    97,    46,
      46,    13,    88,    98,    27,   117,     6,    20,   103,    94,
     438,    41,    63,    26,    68,   406,    70,    71,     6,    63,
     119,    72,     0,    26,    69,    69,    56,   139,    82,    83,
      75,     6,    86,     8,     9,    18,    24,    25,   466,    26,
       7,   140,    25,    69,    75,    69,    77,   146,    84,    73,
      50,    64,    75,   332,     6,    68,     8,     9,    71,    71,
     114,    71,    50,   117,    69,   177,   178,    70,   459,    52,
     407,   324,     3,     4,    74,    50,    65,   176,     8,     9,
       3,     4,   136,   137,   183,   139,    69,   310,    75,    20,
      77,    70,     6,    46,     8,     9,    75,    20,    50,   153,
     154,   155,   156,   157,   158,   159,   160,   161,   162,   163,
     164,   165,   166,   167,   168,   169,   170,   147,    46,   173,
      72,    51,    70,   177,   178,   404,   180,    75,   111,     6,
      36,    37,   115,    64,   381,   118,    50,    68,    75,    70,
      71,    64,    39,     4,   243,    68,    39,   400,    71,   288,
     289,   205,   206,    70,   208,   240,   210,    69,    75,    20,
     190,    38,   415,    11,    12,    13,   196,   414,   151,    46,
      76,    69,     0,    50,    71,   428,    39,    75,    71,     7,
     216,   320,   281,     3,    17,    18,    19,    73,    36,    37,
     302,   174,   175,    70,   447,    70,   449,    75,    72,    77,
      75,    75,   455,    64,   303,    73,   305,    68,    71,    71,
      71,    73,   266,   267,   299,    72,   311,    72,    75,   314,
      75,   306,   321,   322,   323,    71,   325,   339,    76,    62,
      63,    64,    65,    66,    67,    73,   348,   490,    63,    64,
      65,    66,    67,    75,   343,    77,   345,   301,   302,    13,
      17,    18,   288,   289,    72,    72,   310,    75,    75,    72,
      72,   514,    75,    75,    72,    72,   357,    75,    75,    39,
      72,   357,     1,    75,     3,     4,     5,     6,    39,     8,
       9,    10,    11,    12,   320,   339,    39,    72,   387,   343,
      75,    20,     8,     9,   348,   394,    63,    64,    65,    66,
      67,    11,    12,    13,    75,   359,    71,   406,    73,    71,
      39,    40,    41,    42,    43,    44,    45,    46,    47,    48,
      49,    50,    51,    52,    53,     8,     9,    17,    18,    75,
     429,    77,    75,   387,    77,    64,    65,    71,   368,    68,
       8,     9,    71,    65,    66,    67,    71,   383,    75,    78,
      77,   405,     8,     9,   408,   409,    65,    66,    67,   447,
     459,   449,     8,     9,   411,    63,    64,    65,    66,    67,
      71,    71,   426,    63,    64,    65,    66,    67,   361,   395,
      71,   397,    13,    69,    77,    74,    50,    75,    75,    47,
      72,   438,    72,    72,   441,   441,     1,    72,     3,     4,
       5,     6,    72,     8,     9,    10,    11,    12,    17,    18,
      19,    72,    72,    72,    62,    20,    21,    72,    23,   466,
      72,    72,    71,    28,    29,    30,    31,    71,    33,    34,
      35,    71,    71,    71,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    64,
      74,    69,    69,    68,    69,    75,    71,    73,    73,    74,
      72,    70,     1,    78,     3,     4,     5,     6,    73,     8,
       9,    10,    11,    12,    17,    18,    19,    69,    72,    42,
      28,    20,    21,    72,    23,    24,    25,    13,    69,    28,
      29,    30,    31,    75,    33,    34,    35,    75,    32,    13,
      39,    40,    41,    42,    43,    44,    45,    72,    47,    48,
      49,    72,    51,    52,    53,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    64,    75,    71,    70,    68,
      69,    22,    71,    70,    73,    74,    72,    69,     1,    78,
       3,     4,     5,     6,     4,     8,     9,    10,    11,    12,
      17,    18,    19,     4,     4,    63,    69,    20,    21,    74,
      23,    72,    72,    70,    69,    28,    29,    30,    31,    70,
      33,    34,    35,     4,   196,   269,    39,    40,    41,    42,
      43,    44,    45,   181,    47,    48,    49,    41,    51,    52,
      53,    17,    18,    19,   325,    62,    63,    64,    65,    66,
      67,    64,   407,   256,   383,    68,    69,   180,    71,     1,
      73,     3,     4,     5,     6,    78,     8,     9,    10,    11,
      12,   189,   208,    72,   103,    -1,    -1,    -1,    20,    -1,
      -1,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    -1,    -1,    -1,    -1,    72,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    53,    -1,    -1,    14,    15,    16,    17,    18,    19,
      -1,    -1,    64,    -1,    -1,    -1,    68,    69,    -1,    71,
       1,    -1,     3,     4,     5,     6,    78,     8,     9,    10,
      11,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,
      -1,    -1,    -1,    -1,    -1,    26,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    39,    40,
      41,    42,    43,    44,    45,    75,    47,    48,    49,    -1,
      51,    52,    53,    14,    15,    16,    17,    18,    19,    -1,
      -1,    62,    -1,    64,    -1,    -1,    -1,    68,    -1,    -1,
      71,     1,    -1,     3,     4,     5,     6,    78,     8,     9,
      10,    11,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      20,    -1,    -1,    -1,    -1,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    -1,    -1,    39,
      40,    41,    42,    43,    44,    45,    77,    47,    48,    49,
      -1,    51,    52,    53,    -1,    14,    15,    16,    17,    18,
      19,    -1,    -1,    -1,    64,    -1,    -1,    -1,    68,    -1,
      -1,    71,    72,    -1,    74,    -1,    -1,     1,    78,     3,
       4,     5,     6,    -1,     8,     9,    10,    11,    12,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    -1,
      -1,    -1,    -1,    72,    -1,    39,    40,    41,    42,    43,
      44,    45,    -1,    47,    48,    49,    -1,    51,    52,    53,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    62,    -1,
      64,    -1,    -1,    -1,    68,    -1,    -1,    71,    -1,    -1,
     441,    -1,    -1,    77,    78,     1,    -1,     3,     4,     5,
       6,    -1,     8,     9,    10,    11,    12,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    20,    -1,    -1,   468,   469,   470,
     471,   472,   473,   474,   475,   476,   477,   478,   479,   480,
     481,    -1,    -1,    39,    40,    41,    42,    43,    44,    45,
      -1,    47,    48,    49,   495,    51,    52,    53,    -1,    -1,
      14,    15,    -1,    17,    18,    19,    62,    -1,    64,    -1,
      -1,    -1,    68,    -1,    -1,    71,    -1,    -1,    -1,    -1,
      -1,    77,    78,     1,    -1,     3,     4,     5,     6,    -1,
       8,     9,    10,    11,    12,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    20,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    39,    40,    41,    42,    43,    44,    45,    -1,    47,
      48,    49,    -1,    51,    52,    53,    -1,    14,    15,    16,
      17,    18,    19,    -1,    -1,    -1,    64,    -1,    -1,    -1,
      68,    -1,    -1,    71,    -1,    -1,    74,    -1,    -1,     1,
      78,     3,     4,     5,     6,    -1,     8,     9,    10,    11,
      12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    -1,    -1,    70,    -1,    -1,    -1,    39,    40,    41,
      42,    43,    44,    45,    -1,    47,    48,    49,    -1,    51,
      52,    53,    -1,    -1,    -1,    14,    15,    16,    17,    18,
      19,    -1,    64,    -1,    -1,    -1,    68,    -1,    -1,    71,
      -1,    -1,    -1,    -1,    -1,    77,    78,     1,    -1,     3,
       4,     5,     6,    -1,     8,     9,    10,    11,    12,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    -1,
      -1,    70,    -1,    -1,    -1,    39,    40,    41,    42,    43,
      44,    45,    -1,    47,    48,    49,    -1,    51,    52,    53,
      -1,    -1,    14,    15,    16,    17,    18,    19,    -1,    -1,
      64,    -1,    -1,    -1,    68,    27,    -1,    71,    72,    -1,
      -1,    -1,    -1,     1,    78,     3,     4,     5,     6,    -1,
       8,     9,    10,    11,    12,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    20,    -1,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    -1,    -1,    -1,    -1,
      -1,    39,    40,    41,    42,    43,    44,    45,    -1,    47,
      48,    49,    -1,    51,    52,    53,    14,    15,    16,    17,
      18,    19,    -1,    -1,    -1,    -1,    64,    65,    -1,    -1,
      68,    -1,    -1,    71,     1,    -1,     3,     4,     5,     6,
      78,     8,     9,    10,    11,    12,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      -1,    -1,    39,    40,    41,    42,    43,    44,    45,    77,
      47,    48,    49,    -1,    51,    52,    53,    -1,    -1,    -1,
      14,    15,    16,    17,    18,    19,    -1,    64,    -1,    -1,
      -1,    68,    -1,    -1,    71,    -1,    -1,    -1,    -1,    -1,
      77,    78,     1,    -1,     3,     4,     5,     6,    -1,     8,
       9,    10,    11,    12,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    20,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    -1,    -1,    -1,    -1,    -1,    -1,
      39,    40,    41,    42,    43,    44,    45,    -1,    47,    48,
      49,    -1,    51,    52,    53,    -1,    -1,    14,    15,    16,
      17,    18,    19,    -1,    -1,    64,    -1,    -1,    -1,    68,
      69,    -1,    71,     1,    -1,     3,     4,     5,     6,    78,
       8,     9,    10,    11,    12,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,    -1,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    39,    40,    41,    42,    43,    44,    45,    75,    47,
      48,    49,    -1,    51,    52,    53,    -1,    -1,    14,    15,
      16,    17,    18,    19,    -1,    -1,    64,    -1,    -1,    -1,
      68,    69,    -1,    71,     1,    -1,     3,     4,     5,     6,
      78,     8,     9,    10,    11,    12,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,    -1,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    39,    40,    41,    42,    43,    44,    45,    75,
      47,    48,    49,    -1,    51,    52,    53,    14,    -1,    -1,
      17,    18,    19,    -1,    -1,    -1,    -1,    64,    -1,    -1,
      -1,    68,    -1,    -1,    71,    72,    -1,    -1,    -1,    -1,
       1,    78,     3,     4,     5,     6,    -1,     8,     9,    10,
      11,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    -1,    -1,    -1,    -1,    17,    18,    19,    39,    40,
      41,    42,    43,    44,    45,    -1,    47,    48,    49,    -1,
      51,    52,    53,     3,    -1,    -1,     6,    -1,     8,     9,
      10,    -1,    -1,    64,    -1,    -1,    -1,    68,    -1,    -1,
      71,    -1,    -1,    -1,    -1,    -1,    -1,    78,    60,    61,
      62,    63,    64,    65,    66,    67,    -1,    -1,    -1,    39,
      40,    41,    42,    43,    -1,    45,    -1,    -1,    -1,    -1,
      -1,    51,    52,    53,    14,    15,    16,    17,    18,    19,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    71,    -1,    -1,    -1,    -1,    -1,    -1,    78,    17,
      18,    19,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      17,    18,    19,    -1,    -1,    -1,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    17,    18,
      19,    -1,    -1,    -1,    -1,    75,    17,    18,    19,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    17,    18,    19,    -1,    -1,    -1,    -1,    -1,    -1,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    60,
      61,    62,    63,    64,    65,    66,    67,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    59,    60,    61,    62,    63,    64,    65,
      66,    67
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,    80,    81,     0,     7,    83,    84,    85,    90,    91,
      95,    96,   103,    90,    69,    82,     6,    38,    50,    70,
      86,    87,    88,    93,    65,    94,   113,   114,    99,     3,
      71,   175,   176,     8,     9,   112,    46,     8,     9,   112,
      69,    75,    50,    74,    88,   175,    63,    69,     3,    73,
      13,   104,    94,   113,     8,     9,   100,    72,   175,     1,
       4,     5,     6,     8,     9,    10,    11,    12,    20,    39,
      40,    41,    42,    43,    44,    45,    47,    48,    49,    51,
      52,    53,    64,    68,    71,    78,    92,   112,   148,   149,
     150,   151,   160,   161,   162,   163,   164,   165,   167,   168,
     169,   170,   171,   172,   173,   174,   176,   179,   180,    71,
     112,    94,    97,    98,    13,    39,    71,   159,    39,    71,
     150,   151,   150,   149,   112,   149,   152,   153,   154,   149,
     155,   156,   157,   147,   149,   161,    71,    71,    71,   159,
      71,    73,   115,   149,   149,     6,    65,    88,   147,    71,
     149,    39,   150,    14,    15,    16,    17,    18,    19,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    11,    12,    13,    36,    37,    76,   159,   159,    70,
      75,    71,   147,    71,   115,   166,   166,     8,     9,    88,
      89,   107,   108,   109,   111,   112,    75,    69,   149,   112,
     152,    51,   112,    27,    74,    75,    70,    77,    75,    70,
      75,   149,   149,    50,   152,   147,   116,   147,    94,    72,
     112,   149,   149,   149,   149,   149,   149,   149,   149,   149,
     149,   149,   149,   149,   149,   149,   149,   149,   149,   149,
     112,   112,    26,    62,   147,   152,   152,    72,   153,   107,
      72,   147,   148,    94,    72,    27,    75,    98,    72,    72,
     154,   149,    72,   157,    72,   149,    75,    75,     8,     9,
      72,    72,     1,    21,    23,    28,    29,    30,    31,    33,
      34,    35,    69,    88,   115,   117,   118,   119,   120,   127,
     128,   129,   131,   133,   137,   141,   142,   147,   177,    72,
      72,    70,   159,    62,   147,    26,    77,    72,    72,    70,
      75,    72,    72,   111,   105,   109,   149,   149,   102,   102,
      69,    71,    71,    71,   132,    71,    71,    69,    69,    69,
     147,    74,    94,   123,   126,   118,   118,    73,    69,   159,
     149,   152,   147,    26,    77,    62,    77,   147,   159,    72,
     115,    70,   110,     1,    69,   106,   115,    75,   158,    75,
      72,    75,    72,   118,   147,   147,   147,   127,    89,   124,
     125,   135,   136,   147,     8,     9,   124,   139,   140,    69,
     111,    75,    69,   122,   152,    72,    77,    62,    77,   147,
     149,   147,    77,   152,    42,   150,    72,   149,   101,   112,
      72,    72,    72,    28,    94,    13,    69,    75,    32,    13,
     126,    24,    25,    88,   121,   144,    72,   147,   149,    77,
      77,    77,    72,   147,   158,   158,    70,   127,   130,    71,
     111,   149,   136,   139,   149,   149,     4,    20,    26,    64,
      68,    71,   145,   146,   175,    70,   126,   127,   143,   144,
      77,    77,    70,    72,   149,    22,   178,   127,   147,    69,
      72,     4,   145,     4,     4,   146,    26,    70,    17,    18,
      19,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    69,   143,    74,   143,    72,   127,    72,   136,
     138,    70,    72,    70,   145,    71,   146,   146,   146,   146,
     146,   146,   146,   146,   146,   146,   146,   146,   146,   146,
      69,    72,   127,    70,   134,   127
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    79,    80,    81,    81,    82,    82,    83,    83,    83,
      83,    83,    84,    85,    86,    86,    86,    87,    87,    88,
      88,    89,    89,    90,    90,    91,    92,    93,    93,    94,
      94,    95,    96,    97,    98,    98,    99,   100,    99,   101,
     102,   102,   104,   105,   103,   106,   106,   106,   107,   107,
     107,   108,   108,   109,   109,   109,   110,   110,   111,   111,
     112,   112,   113,   113,   114,   114,   116,   115,   117,   117,
     117,   118,   118,   118,   118,   119,   120,   121,   122,   122,
     123,   123,   124,   125,   126,   126,   127,   127,   127,   127,
     127,   127,   127,   127,   127,   127,   128,   128,   130,   129,
     132,   131,   134,   133,   135,   135,   136,   136,   138,   137,
     139,   139,   139,   140,   140,   141,   142,   143,   143,   143,
     144,   144,   144,   144,   144,   145,   145,   146,   146,   146,
     146,   146,   146,   146,   146,   146,   146,   146,   146,   146,
     146,   146,   146,   146,   146,   146,   147,   147,   148,   149,
     149,   149,   149,   149,   149,   149,   149,   149,   149,   149,
     149,   149,   149,   149,   149,   149,   149,   149,   149,   149,
     149,   149,   149,   149,   149,   149,   149,   149,   149,   149,
     149,   149,   149,   149,   150,   151,   151,   151,   151,   151,
     151,   151,   151,   151,   151,   151,   151,   151,   151,   151,
     151,   151,   151,   151,   151,   151,   151,   151,   151,   151,
     151,   151,   151,   152,   152,   152,   153,   153,   154,   154,
     155,   155,   155,   156,   156,   157,   158,   158,   159,   160,
     160,   160,   160,   160,   160,   160,   160,   160,   161,   161,
     162,   162,   162,   162,   163,   163,   164,   165,   166,   166,
     167,   168,   169,   169,   170,   171,   172,   173,   174,   175,
     175,   175,   176,   176,   177,   178,   178,   179,   180
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     3,     0,     0,     1,     1,     3,     1,
       1,     1,     4,     2,     1,     2,     2,     1,     0,     1,
       2,     1,     2,     0,     2,     2,     4,     1,     0,     0,
       1,     4,     3,     2,     1,     3,     0,     0,     5,     3,
       0,     3,     0,     0,     9,     1,     1,     1,     0,     1,
       2,     1,     3,     2,     4,     1,     0,     5,     1,     1,
       1,     1,     1,     3,     2,     4,     0,     4,     1,     1,
       1,     0,     2,     2,     3,     1,     3,     1,     0,     4,
       2,     4,     3,     3,     1,     3,     2,     1,     1,     1,
       1,     1,     1,     1,     2,     2,     2,     3,     0,     6,
       0,     8,     0,    10,     1,     1,     0,     1,     0,     8,
       1,     1,     1,     1,     3,     4,     6,     2,     2,     0,
       3,     5,     4,     4,     2,     1,     1,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     1,     2,     2,     2,     1,     3,     1,     2,
       3,     3,     5,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       2,     2,     2,     2,     2,     2,     2,     2,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     1,     3,
       3,     3,     6,     7,     8,     7,     5,     6,     6,     8,
       7,     5,     4,     1,     3,     1,     1,     5,     3,     5,
       4,     4,     4,     0,     1,     2,     1,     3,     1,     2,
       0,     1,     2,     1,     3,     3,     0,     3,     1,     4,
       4,     6,     6,     4,     4,     7,     6,     7,     3,     3,
       1,     2,     3,     3,     1,     2,     1,     2,     1,     3,
       1,     2,     2,     4,     7,     9,     1,     2,     1,     1,
       3,     3,     1,     2,     6,     0,     2,     1,     1
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        YY_LAC_DISCARD ("YYBACKUP");                              \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


/* Given a state stack such that *YYBOTTOM is its bottom, such that
   *YYTOP is either its top or is YYTOP_EMPTY to indicate an empty
   stack, and such that *YYCAPACITY is the maximum number of elements it
   can hold without a reallocation, make sure there is enough room to
   store YYADD more elements.  If not, allocate a new stack using
   YYSTACK_ALLOC, copy the existing elements, and adjust *YYBOTTOM,
   *YYTOP, and *YYCAPACITY to reflect the new capacity and memory
   location.  If *YYBOTTOM != YYBOTTOM_NO_FREE, then free the old stack
   using YYSTACK_FREE.  Return 0 if successful or if no reallocation is
   required.  Return YYENOMEM if memory is exhausted.  */
static int
yy_lac_stack_realloc (YYPTRDIFF_T *yycapacity, YYPTRDIFF_T yyadd,
#if YYDEBUG
                      char const *yydebug_prefix,
                      char const *yydebug_suffix,
#endif
                      yy_state_t **yybottom,
                      yy_state_t *yybottom_no_free,
                      yy_state_t **yytop, yy_state_t *yytop_empty)
{
  YYPTRDIFF_T yysize_old =
    *yytop == yytop_empty ? 0 : *yytop - *yybottom + 1;
  YYPTRDIFF_T yysize_new = yysize_old + yyadd;
  if (*yycapacity < yysize_new)
    {
      YYPTRDIFF_T yyalloc = 2 * yysize_new;
      yy_state_t *yybottom_new;
      /* Use YYMAXDEPTH for maximum stack size given that the stack
         should never need to grow larger than the main state stack
         needs to grow without LAC.  */
      if (YYMAXDEPTH < yysize_new)
        {
          YYDPRINTF ((stderr, "%smax size exceeded%s", yydebug_prefix,
                      yydebug_suffix));
          return YYENOMEM;
        }
      if (YYMAXDEPTH < yyalloc)
        yyalloc = YYMAXDEPTH;
      yybottom_new =
        YY_CAST (yy_state_t *,
                 YYSTACK_ALLOC (YY_CAST (YYSIZE_T,
                                         yyalloc * YYSIZEOF (*yybottom_new))));
      if (!yybottom_new)
        {
          YYDPRINTF ((stderr, "%srealloc failed%s", yydebug_prefix,
                      yydebug_suffix));
          return YYENOMEM;
        }
      if (*yytop != yytop_empty)
        {
          YYCOPY (yybottom_new, *yybottom, yysize_old);
          *yytop = yybottom_new + (yysize_old - 1);
        }
      if (*yybottom != yybottom_no_free)
        YYSTACK_FREE (*yybottom);
      *yybottom = yybottom_new;
      *yycapacity = yyalloc;
    }
  return 0;
}

/* Establish the initial context for the current lookahead if no initial
   context is currently established.

   We define a context as a snapshot of the parser stacks.  We define
   the initial context for a lookahead as the context in which the
   parser initially examines that lookahead in order to select a
   syntactic action.  Thus, if the lookahead eventually proves
   syntactically unacceptable (possibly in a later context reached via a
   series of reductions), the initial context can be used to determine
   the exact set of tokens that would be syntactically acceptable in the
   lookahead's place.  Moreover, it is the context after which any
   further semantic actions would be erroneous because they would be
   determined by a syntactically unacceptable token.

   YY_LAC_ESTABLISH should be invoked when a reduction is about to be
   performed in an inconsistent state (which, for the purposes of LAC,
   includes consistent states that don't know they're consistent because
   their default reductions have been disabled).  Iff there is a
   lookahead token, it should also be invoked before reporting a syntax
   error.  This latter case is for the sake of the debugging output.

   For parse.lac=full, the implementation of YY_LAC_ESTABLISH is as
   follows.  If no initial context is currently established for the
   current lookahead, then check if that lookahead can eventually be
   shifted if syntactic actions continue from the current context.
   Report a syntax error if it cannot.  */
#define YY_LAC_ESTABLISH                                                \
do {                                                                    \
  if (!yy_lac_established)                                              \
    {                                                                   \
      YYDPRINTF ((stderr,                                               \
                  "LAC: initial context established for %s\n",          \
                  yysymbol_name (yytoken)));                            \
      yy_lac_established = 1;                                           \
      switch (yy_lac (yyesa, &yyes, &yyes_capacity, yyssp, yytoken))    \
        {                                                               \
        case YYENOMEM:                                                  \
          YYNOMEM;                                                      \
        case 1:                                                         \
          goto yyerrlab;                                                \
        }                                                               \
    }                                                                   \
} while (0)

/* Discard any previous initial lookahead context because of Event,
   which may be a lookahead change or an invalidation of the currently
   established initial context for the current lookahead.

   The most common example of a lookahead change is a shift.  An example
   of both cases is syntax error recovery.  That is, a syntax error
   occurs when the lookahead is syntactically erroneous for the
   currently established initial context, so error recovery manipulates
   the parser stacks to try to find a new initial context in which the
   current lookahead is syntactically acceptable.  If it fails to find
   such a context, it discards the lookahead.  */
#if YYDEBUG
# define YY_LAC_DISCARD(Event)                                           \
do {                                                                     \
  if (yy_lac_established)                                                \
    {                                                                    \
      YYDPRINTF ((stderr, "LAC: initial context discarded due to "       \
                  Event "\n"));                                          \
      yy_lac_established = 0;                                            \
    }                                                                    \
} while (0)
#else
# define YY_LAC_DISCARD(Event) yy_lac_established = 0
#endif

/* Given the stack whose top is *YYSSP, return 0 iff YYTOKEN can
   eventually (after perhaps some reductions) be shifted, return 1 if
   not, or return YYENOMEM if memory is exhausted.  As preconditions and
   postconditions: *YYES_CAPACITY is the allocated size of the array to
   which *YYES points, and either *YYES = YYESA or *YYES points to an
   array allocated with YYSTACK_ALLOC.  yy_lac may overwrite the
   contents of either array, alter *YYES and *YYES_CAPACITY, and free
   any old *YYES other than YYESA.  */
static int
yy_lac (yy_state_t *yyesa, yy_state_t **yyes,
        YYPTRDIFF_T *yyes_capacity, yy_state_t *yyssp, yysymbol_kind_t yytoken)
{
  yy_state_t *yyes_prev = yyssp;
  yy_state_t *yyesp = yyes_prev;
  /* Reduce until we encounter a shift and thereby accept the token.  */
  YYDPRINTF ((stderr, "LAC: checking lookahead %s:", yysymbol_name (yytoken)));
  if (yytoken == YYSYMBOL_YYUNDEF)
    {
      YYDPRINTF ((stderr, " Always Err\n"));
      return 1;
    }
  while (1)
    {
      int yyrule = yypact[+*yyesp];
      if (yypact_value_is_default (yyrule)
          || (yyrule += yytoken) < 0 || YYLAST < yyrule
          || yycheck[yyrule] != yytoken)
        {
          /* Use the default action.  */
          yyrule = yydefact[+*yyesp];
          if (yyrule == 0)
            {
              YYDPRINTF ((stderr, " Err\n"));
              return 1;
            }
        }
      else
        {
          /* Use the action from yytable.  */
          yyrule = yytable[yyrule];
          if (yytable_value_is_error (yyrule))
            {
              YYDPRINTF ((stderr, " Err\n"));
              return 1;
            }
          if (0 < yyrule)
            {
              YYDPRINTF ((stderr, " S%d\n", yyrule));
              return 0;
            }
          yyrule = -yyrule;
        }
      /* By now we know we have to simulate a reduce.  */
      YYDPRINTF ((stderr, " R%d", yyrule - 1));
      {
        /* Pop the corresponding number of values from the stack.  */
        YYPTRDIFF_T yylen = yyr2[yyrule];
        /* First pop from the LAC stack as many tokens as possible.  */
        if (yyesp != yyes_prev)
          {
            YYPTRDIFF_T yysize = yyesp - *yyes + 1;
            if (yylen < yysize)
              {
                yyesp -= yylen;
                yylen = 0;
              }
            else
              {
                yyesp = yyes_prev;
                yylen -= yysize;
              }
          }
        /* Only afterwards look at the main stack.  */
        if (yylen)
          yyesp = yyes_prev -= yylen;
      }
      /* Push the resulting state of the reduction.  */
      {
        yy_state_fast_t yystate;
        {
          const int yylhs = yyr1[yyrule] - YYNTOKENS;
          const int yyi = yypgoto[yylhs] + *yyesp;
          yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyesp
                     ? yytable[yyi]
                     : yydefgoto[yylhs]);
        }
        if (yyesp == yyes_prev)
          {
            yyesp = *yyes;
            YY_IGNORE_USELESS_CAST_BEGIN
            *yyesp = YY_CAST (yy_state_t, yystate);
            YY_IGNORE_USELESS_CAST_END
          }
        else
          {
            if (yy_lac_stack_realloc (yyes_capacity, 1,
#if YYDEBUG
                                      " (", ")",
#endif
                                      yyes, yyesa, &yyesp, yyes_prev))
              {
                YYDPRINTF ((stderr, "\n"));
                return YYENOMEM;
              }
            YY_IGNORE_USELESS_CAST_BEGIN
            *++yyesp = YY_CAST (yy_state_t, yystate);
            YY_IGNORE_USELESS_CAST_END
          }
        YYDPRINTF ((stderr, " G%d", yystate));
      }
    }
}

/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yy_state_t *yyesa;
  yy_state_t **yyes;
  YYPTRDIFF_T *yyes_capacity;
  yysymbol_kind_t yytoken;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;

  int yyx;
  for (yyx = 0; yyx < YYNTOKENS; ++yyx)
    {
      yysymbol_kind_t yysym = YY_CAST (yysymbol_kind_t, yyx);
      if (yysym != YYSYMBOL_YYerror && yysym != YYSYMBOL_YYUNDEF)
        switch (yy_lac (yyctx->yyesa, yyctx->yyes, yyctx->yyes_capacity, yyctx->yyssp, yysym))
          {
          case YYENOMEM:
            return YYENOMEM;
          case 1:
            continue;
          default:
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = yysym;
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif



static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
       In the first two cases, it might appear that the current syntax
       error should have been detected in the previous state when yy_lac
       was invoked.  However, at that time, there might have been a
       different syntax error that discarded a different initial context
       during error recovery, leaving behind the current lookahead.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      YYDPRINTF ((stderr, "Constructing syntax error message\n"));
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else if (yyn == 0)
        YYDPRINTF ((stderr, "No expected tokens.\n"));
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.  In order to see if a particular token T is a
   valid looakhead, invoke yy_lac (YYESA, YYES, YYES_CAPACITY, YYSSP, T).

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store or if
   yy_lac returned YYENOMEM.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yystrlen (yysymbol_name (yyarg[yyi]));
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp = yystpcpy (yyp, yysymbol_name (yyarg[yyi++]));
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

    yy_state_t yyesa[20];
    yy_state_t *yyes = yyesa;
    YYPTRDIFF_T yyes_capacity = 20 < YYMAXDEPTH ? 20 : YYMAXDEPTH;

  /* Whether LAC context is established.  A Boolean.  */
  int yy_lac_established = 0;
  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    {
      YY_LAC_ESTABLISH;
      goto yydefault;
    }
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      YY_LAC_ESTABLISH;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  YY_LAC_DISCARD ("shift");
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  {
    int yychar_backup = yychar;
    switch (yyn)
      {
  case 2: /* all: program  */
#line 278 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { rule_program((yyval.node)); }
#line 2401 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 3: /* program: program def opt_semicolon  */
#line 284 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { CREATE_TWO_VALUES((yyval.node), 0, (yyvsp[-2].node), (yyvsp[-1].node)); }
#line 2407 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 4: /* program: %empty  */
#line 285 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { (yyval.node) = 0; }
#line 2413 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 6: /* opt_semicolon: ';'  */
#line 292 "$REPO_ROOT$/src/compiler/internal/grammar.y"
        { yywarn("Extra ';'. Ignored."); }
#line 2419 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 8: /* def: type name_list ';'  */
#line 299 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { rule_def_global_var((yyvsp[-2].number)); (yyval.node) = 0; }
#line 2425 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 12: /* inheritance: type_modifier_list L_INHERIT string_const ';'  */
#line 313 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                { if (rule_inheritence(&(yyval.node), (yyvsp[-3].number), (yyvsp[-1].string))) { YYACCEPT; } }
#line 2431 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 13: /* modifier_change: type_modifier_list ':'  */
#line 318 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.node) = rule_modifier_change((yyvsp[-1].number)); }
#line 2437 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 15: /* atomic_type: L_CLASS L_DEFINED_NAME  */
#line 329 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                            { (yyval.number) = rule_atomic_type_class((yyvsp[0].ihe)); }
#line 2443 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 16: /* atomic_type: L_CLASS L_IDENTIFIER  */
#line 330 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                            { (yyval.number) = rule_atomic_type_class_identifier((yyvsp[0].string)); }
#line 2449 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 18: /* opt_atomic_type: %empty  */
#line 336 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { (yyval.number) = TYPE_ANY; }
#line 2455 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 20: /* basic_type: opt_atomic_type L_ARRAY  */
#line 342 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { (yyval.number) = (yyvsp[-1].number) | TYPE_MOD_ARRAY; }
#line 2461 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 22: /* arg_type: basic_type ref  */
#line 348 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { (yyval.number) = (yyvsp[-1].number) | LOCAL_MOD_REF; }
#line 2467 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 23: /* type_modifier_list: %empty  */
#line 355 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      (yyval.number) = 0;
    }
#line 2475 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 24: /* type_modifier_list: L_TYPE_MODIFIER type_modifier_list  */
#line 358 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                       { (yyval.number) = rule_type_modifier_list((yyvsp[-1].number), (yyvsp[0].number)); }
#line 2481 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 25: /* type: type_modifier_list opt_basic_type  */
#line 364 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                    { (yyval.number) = rule_type((yyvsp[-1].number), (yyvsp[0].number)); }
#line 2487 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 26: /* cast: '(' basic_type optional_star ')'  */
#line 370 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.number) = rule_cast((yyvsp[-2].number), (yyvsp[-1].number));
    }
#line 2495 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 28: /* opt_basic_type: %empty  */
#line 379 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      (yyval.number) = rule_opt_basic_type_empty();
    }
#line 2503 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 29: /* optional_star: %empty  */
#line 387 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { (yyval.number) = 0; }
#line 2509 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 30: /* optional_star: '*'  */
#line 388 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                { (yyval.number) = TYPE_MOD_ARRAY; }
#line 2515 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 31: /* class_header: type_modifier_list L_CLASS identifier '{'  */
#line 400 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.class_header).ihe = rule_define_class(&(yyval.class_header).classname_index, (yyvsp[-1].string));
    }
#line 2523 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 32: /* type_decl: class_header member_list '}'  */
#line 408 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_define_class_members((yyvsp[-2].class_header).ihe, (yyvsp[-2].class_header).classname_index);
      (yyval.node) = 0;
    }
#line 2532 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 33: /* member_name: optional_star identifier  */
#line 416 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { rule_member_name((yyvsp[-1].number), (yyvsp[0].string)); }
#line 2538 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 37: /* $@1: %empty  */
#line 428 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                           { rule_member_list_set_type((yyvsp[0].number)); }
#line 2544 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 39: /* class_init: identifier ':' expr  */
#line 434 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                      { (yyval.node) = rule_class_init((yyvsp[-2].string), (yyvsp[0].node)); }
#line 2550 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 40: /* opt_class_init: %empty  */
#line 440 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            { (yyval.node) = rule_opt_class_init_empty(); }
#line 2556 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 41: /* opt_class_init: opt_class_init ',' class_init  */
#line 441 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.node) = rule_opt_class_init((yyvsp[-2].node), (yyvsp[0].node)); }
#line 2562 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 42: /* $@2: %empty  */
#line 455 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyvsp[-2].number) = rule_func_type((yyvsp[-2].number), (yyvsp[-1].number), (yyvsp[0].string)); }
#line 2568 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 43: /* @3: %empty  */
#line 456 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.number) = rule_func_proto((yyvsp[-6].number), (yyvsp[-5].number), &(yyvsp[-4].string), (yyvsp[-1].argument)); }
#line 2574 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 44: /* function: type optional_star identifier $@2 '(' argument ')' @3 block_or_semi  */
#line 457 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { rule_func(&(yyval.node), (yyvsp[-8].number), (yyvsp[-7].number), (yyvsp[-6].string), (yyvsp[-3].argument), &(yyvsp[-1].number), &(yyvsp[0].node)); }
#line 2580 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 45: /* block_or_semi: block  */
#line 462 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.node) = rule_block_or_semi((yyvsp[0].decl).node); }
#line 2586 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 46: /* block_or_semi: ';'  */
#line 463 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.node) = 0; }
#line 2592 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 47: /* block_or_semi: error  */
#line 464 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.node) = 0; }
#line 2598 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 48: /* argument: %empty  */
#line 475 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      (yyval.argument).num_arg = 0;
      (yyval.argument).flags = 0;
    }
#line 2607 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 50: /* argument: argument_list L_DOT_DOT_DOT  */
#line 481 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_argument_varargs(&(yyval.argument), &(yyvsp[-1].argument));
    }
#line 2615 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 51: /* argument_list: param_decl  */
#line 489 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_argument_list_single(&(yyval.argument), (yyvsp[0].number));
    }
#line 2623 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 52: /* argument_list: argument_list ',' param_decl  */
#line 493 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_argument_list_multi(&(yyval.argument), &(yyvsp[-2].argument), (yyvsp[0].number));
    }
#line 2631 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 53: /* param_decl: arg_type optional_star  */
#line 504 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.number) = rule_param_decl_typed((yyvsp[-1].number) | (yyvsp[0].number));
    }
#line 2639 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 54: /* param_decl: arg_type optional_star new_local_name optional_default_arg_value  */
#line 508 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.number) = rule_param_decl_typed_name((yyvsp[-3].number) | (yyvsp[-2].number), (yyvsp[-1].string), (yyvsp[0].node));
    }
#line 2647 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 55: /* param_decl: new_local_name  */
#line 512 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.number) = rule_param_decl_untyped_name((yyvsp[0].string));
    }
#line 2655 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 56: /* optional_default_arg_value: %empty  */
#line 520 "$REPO_ROOT$/src/compiler/internal/grammar.y"
         { (yyval.node) = 0; }
#line 2661 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 57: /* optional_default_arg_value: ':' L_FUNCTION_OPEN comma_expr ':' ')'  */
#line 521 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { (yyval.node) = rule_default_arg_value((yyvsp[-2].node)); }
#line 2667 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 59: /* new_local_name: L_DEFINED_NAME  */
#line 528 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                            { (yyval.string) = rule_new_local_name_redefine((yyvsp[0].ihe)); }
#line 2673 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 60: /* identifier: L_DEFINED_NAME  */
#line 539 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.string) = rule_identifier_defined_name((yyvsp[0].ihe)); }
#line 2679 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 64: /* new_name: optional_star identifier  */
#line 551 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { rule_new_name((yyvsp[-1].number), (yyvsp[0].string)); }
#line 2685 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 65: /* new_name: optional_star identifier L_ASSIGN expr  */
#line 552 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { rule_new_name_with_init((yyvsp[-3].number), (yyvsp[-2].string), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 2691 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 66: /* @4: %empty  */
#line 564 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.number) = current_number_of_locals; }
#line 2697 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 67: /* block: '{' @4 block_statements '}'  */
#line 566 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_block(&(yyval.decl), (yyvsp[-1].decl).node, (yyvsp[-2].number)); }
#line 2703 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 71: /* block_statements: %empty  */
#line 577 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      (yyval.decl).node = 0;
      (yyval.decl).num = 0;
    }
#line 2712 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 72: /* block_statements: statement block_statements  */
#line 582 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      if ((yyvsp[-1].node) && (yyvsp[0].decl).node) {
        CREATE_STATEMENTS((yyval.decl).node, (yyvsp[-1].node), (yyvsp[0].decl).node);
      } else (yyval.decl).node = ((yyvsp[-1].node) ? (yyvsp[-1].node) : (yyvsp[0].decl).node);
      (yyval.decl).num = (yyvsp[0].decl).num;
    }
#line 2723 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 73: /* block_statements: local_declaration_statement block_statements  */
#line 589 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      if ((yyvsp[-1].decl).node && (yyvsp[0].decl).node) {
        CREATE_STATEMENTS((yyval.decl).node, (yyvsp[-1].decl).node, (yyvsp[0].decl).node);
      } else (yyval.decl).node = ((yyvsp[-1].decl).node ? (yyvsp[-1].decl).node : (yyvsp[0].decl).node);
      (yyval.decl).num = (yyvsp[-1].decl).num + (yyvsp[0].decl).num;
    }
#line 2734 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 74: /* block_statements: error ';' block_statements  */
#line 596 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.decl).node = (yyvsp[0].decl).node;
      (yyval.decl).num = (yyvsp[0].decl).num;
    }
#line 2743 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 75: /* local_decl_statement_header: basic_type  */
#line 606 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_local_declaration_statement_set_type((yyvsp[0].number));
      (yyval.number) = (yyvsp[0].number);
    }
#line 2752 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 76: /* local_declaration_statement: local_decl_statement_header local_name_list ';'  */
#line 614 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_local_declaration_statement(&(yyval.decl), &(yyvsp[-1].decl));
    }
#line 2760 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 77: /* local_decl_header: basic_type  */
#line 623 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_local_declarations_set_type((yyvsp[0].number));
      (yyval.number) = (yyvsp[0].number);
    }
#line 2769 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 78: /* local_declarations: %empty  */
#line 631 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      (yyval.decl).node = 0;
      (yyval.decl).num = 0;
    }
#line 2778 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 79: /* local_declarations: local_declarations local_decl_header local_name_list ';'  */
#line 636 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_local_declarations(&(yyval.decl), &(yyvsp[-3].decl), &(yyvsp[-1].decl));
    }
#line 2786 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 80: /* new_local_def: optional_star new_local_name  */
#line 645 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_new_local_def((yyvsp[0].string), (yyvsp[-1].number));
    }
#line 2794 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 81: /* new_local_def: optional_star new_local_name L_ASSIGN expr  */
#line 649 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_new_local_def_with_init((yyvsp[-2].string), (yyvsp[-3].number), (yyvsp[-1].number), (yyvsp[0].node));
    }
#line 2802 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 82: /* single_new_local_def: arg_type optional_star new_local_name  */
#line 657 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_single_new_local_def(&(yyval.number), (yyvsp[-2].number) | (yyvsp[-1].number), (yyvsp[0].string));
    }
#line 2810 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 83: /* single_new_local_def_with_init: single_new_local_def L_ASSIGN expr  */
#line 665 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_single_new_local_def_with_init((yyvsp[-2].number), (yyvsp[-1].number), (yyvsp[0].node));
    }
#line 2818 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 84: /* local_name_list: new_local_def  */
#line 673 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_local_name_list_single(&(yyval.decl), (yyvsp[0].node));
    }
#line 2826 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 85: /* local_name_list: new_local_def ',' local_name_list  */
#line 677 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_local_name_list_multi(&(yyval.decl), (yyvsp[-2].node), &(yyvsp[0].decl));
    }
#line 2834 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 86: /* statement: comma_expr ';'  */
#line 689 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_statement_expr((yyvsp[-1].node));
    }
#line 2842 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 92: /* statement: compound_stmt  */
#line 698 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_statement_compound_stmt((yyvsp[0].decl));
    }
#line 2850 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 93: /* statement: ';'  */
#line 702 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = 0;
    }
#line 2858 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 94: /* statement: L_BREAK ';'  */
#line 706 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_statement_break();
    }
#line 2866 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 95: /* statement: L_CONTINUE ';'  */
#line 710 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_statement_continue();
    }
#line 2874 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 96: /* return: L_RETURN ';'  */
#line 717 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_return_void(&(yyval.node)); }
#line 2880 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 97: /* return: L_RETURN comma_expr ';'  */
#line 718 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_return_expr(&(yyval.node), (yyvsp[-1].node)); }
#line 2886 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 98: /* $@5: %empty  */
#line 728 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyvsp[-3].number) = context;
      context = LOOP_CONTEXT;
    }
#line 2895 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 99: /* while: L_WHILE '(' comma_expr ')' $@5 statement  */
#line 733 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_while(&(yyval.node), (yyvsp[-3].node), (yyvsp[0].node), (yyvsp[-5].number)); }
#line 2901 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 100: /* $@6: %empty  */
#line 738 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyvsp[0].number) = context;
      context = LOOP_CONTEXT;
    }
#line 2910 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 101: /* do: L_DO $@6 statement L_WHILE '(' comma_expr ')' ';'  */
#line 743 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_do(&(yyval.node), (yyvsp[-5].node), (yyvsp[-2].node), (yyvsp[-7].number)); }
#line 2916 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 102: /* $@7: %empty  */
#line 748 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_for_pre(&(yyvsp[-5].decl), &(yyvsp[-7].number));
    }
#line 2924 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 103: /* for: L_FOR '(' for_init ';' for_expr ';' for_expr ')' $@7 statement  */
#line 752 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_for(&(yyval.decl), &(yyvsp[-7].decl), (yyvsp[-5].node), (yyvsp[-3].node), (yyvsp[0].node), (yyvsp[-9].number));
    }
#line 2932 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 104: /* for_init: for_expr  */
#line 762 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_for_init_expr(&(yyval.decl), (yyvsp[0].node));
    }
#line 2940 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 105: /* for_init: single_new_local_def_with_init  */
#line 766 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_for_init_local(&(yyval.decl), (yyvsp[0].node));
    }
#line 2948 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 106: /* for_expr: %empty  */
#line 775 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      (yyval.node) = 0;
    }
#line 2956 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 108: /* $@8: %empty  */
#line 784 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach_pre(&(yyvsp[-3].decl), (yyvsp[-1].node), &(yyvsp[-5].number));
    }
#line 2964 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 109: /* foreach: L_FOREACH '(' foreach_vars L_IN expr ')' $@8 statement  */
#line 788 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach(&(yyval.decl), &(yyvsp[-5].decl), (yyvsp[0].node), (yyvsp[-7].number));
    }
#line 2972 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 110: /* foreach_var: L_DEFINED_NAME  */
#line 797 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach_var_defined(&(yyval.decl), (yyvsp[0].ihe));
    }
#line 2980 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 111: /* foreach_var: single_new_local_def  */
#line 801 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach_var_new_local(&(yyval.decl), (yyvsp[0].number));
    }
#line 2988 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 112: /* foreach_var: L_IDENTIFIER  */
#line 805 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach_var_identifier(&(yyval.decl), (yyvsp[0].string));
    }
#line 2996 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 113: /* foreach_vars: foreach_var  */
#line 815 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach_vars_single(&(yyval.decl), &(yyvsp[0].decl));
    }
#line 3004 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 114: /* foreach_vars: foreach_var ',' foreach_var  */
#line 819 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach_vars_double(&(yyval.decl), &(yyvsp[-2].decl), &(yyvsp[0].decl));
    }
#line 3012 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 115: /* switch_header: L_SWITCH '(' comma_expr ')'  */
#line 833 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.switch_header).expr = (yyvsp[-1].node);
      rule_switch_pre(&(yyval.switch_header).saved_context, &(yyval.switch_header).saved_cases_size);
    }
#line 3021 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 116: /* switch: switch_header '{' local_declarations case switch_block '}'  */
#line 843 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_switch(&(yyval.node), (yyvsp[-5].switch_header).expr, &(yyvsp[-3].decl), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[-5].switch_header).saved_context, (yyvsp[-5].switch_header).saved_cases_size);
    }
#line 3029 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 117: /* switch_block: case switch_block  */
#line 852 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_switch_block_case(&(yyval.node), (yyvsp[-1].node), (yyvsp[0].node));
    }
#line 3037 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 118: /* switch_block: statement switch_block  */
#line 856 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_switch_block_stmt(&(yyval.node), (yyvsp[-1].node), (yyvsp[0].node));
    }
#line 3045 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 119: /* switch_block: %empty  */
#line 860 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      rule_switch_block_empty(&(yyval.node));
    }
#line 3053 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 120: /* case: L_CASE case_label ':'  */
#line 871 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_single(&(yyval.node), (yyvsp[-1].node));
    }
#line 3061 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 121: /* case: L_CASE case_label L_RANGE case_label ':'  */
#line 875 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_range(&(yyval.node), (yyvsp[-3].node), (yyvsp[-1].node));
    }
#line 3069 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 122: /* case: L_CASE case_label L_RANGE ':'  */
#line 879 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_range_from(&(yyval.node), (yyvsp[-2].node));
    }
#line 3077 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 123: /* case: L_CASE L_RANGE case_label ':'  */
#line 883 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_range_to(&(yyval.node), (yyvsp[-1].node));
    }
#line 3085 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 124: /* case: L_DEFAULT ':'  */
#line 887 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_default(&(yyval.node));
    }
#line 3093 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 125: /* case_label: constant  */
#line 896 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_label_constant(&(yyval.node), (yyvsp[0].number));
    }
#line 3101 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 126: /* case_label: string_const  */
#line 900 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_label_string(&(yyval.node), (yyvsp[0].string));
    }
#line 3109 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 127: /* constant: constant '|' constant  */
#line 908 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                          { rule_constant_or(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3115 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 128: /* constant: constant '^' constant  */
#line 909 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                          { rule_constant_xor(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3121 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 129: /* constant: constant '&' constant  */
#line 910 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                          { rule_constant_and(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3127 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 130: /* constant: constant L_EQ constant  */
#line 911 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_constant_eq(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3133 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 131: /* constant: constant L_NE constant  */
#line 912 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_constant_ne(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3139 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 132: /* constant: constant L_ORDER constant  */
#line 913 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                              { rule_constant_order(&(yyval.number), (yyvsp[-2].number), (yyvsp[-1].number), (yyvsp[0].number)); }
#line 3145 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 133: /* constant: constant '<' constant  */
#line 914 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_constant_lt(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3151 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 134: /* constant: constant L_LSH constant  */
#line 915 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_constant_lsh(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3157 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 135: /* constant: constant L_RSH constant  */
#line 916 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_constant_rsh(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3163 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 136: /* constant: constant '+' constant  */
#line 917 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_constant_add(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3169 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 137: /* constant: constant '-' constant  */
#line 918 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_constant_sub(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3175 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 138: /* constant: constant '*' constant  */
#line 919 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_constant_mul(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3181 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 139: /* constant: constant '%' constant  */
#line 920 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_constant_mod(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3187 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 140: /* constant: constant '/' constant  */
#line 921 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_constant_div(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3193 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 141: /* constant: '(' constant ')'  */
#line 922 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { (yyval.number) = (yyvsp[-1].number); }
#line 3199 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 142: /* constant: L_NUMBER  */
#line 923 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { (yyval.number) = (yyvsp[0].number); }
#line 3205 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 143: /* constant: '-' L_NUMBER  */
#line 924 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_constant_neg(&(yyval.number), (yyvsp[0].number)); }
#line 3211 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 144: /* constant: L_NOT L_NUMBER  */
#line 925 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_constant_not(&(yyval.number), (yyvsp[0].number)); }
#line 3217 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 145: /* constant: '~' L_NUMBER  */
#line 926 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_constant_compl(&(yyval.number), (yyvsp[0].number)); }
#line 3223 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 146: /* comma_expr: expr  */
#line 947 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = (yyvsp[0].node);
    }
#line 3231 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 147: /* comma_expr: comma_expr ',' expr  */
#line 951 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_comma_expr(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3239 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 149: /* expr: ref lvalue  */
#line 965 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_ref(&(yyval.node), (yyvsp[0].node)); }
#line 3245 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 150: /* expr: lvalue L_ASSIGN expr  */
#line 966 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_assign(&(yyval.node), (yyvsp[-2].node), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 3251 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 151: /* expr: error L_ASSIGN expr  */
#line 967 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_assign_error(&(yyval.node), (yyvsp[0].node)); }
#line 3257 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 152: /* expr: expr '?' expr ':' expr  */
#line 970 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                       { rule_expr_ternary(&(yyval.node), (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3263 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 153: /* expr: expr L_QUESTION_QUESTION expr  */
#line 971 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                        { rule_expr_nullish(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3269 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 154: /* expr: expr L_LOR expr  */
#line 972 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                        { rule_expr_lor(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3275 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 155: /* expr: expr L_LAND expr  */
#line 973 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                        { rule_expr_land(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3281 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 156: /* expr: expr '|' expr  */
#line 976 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_or(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3287 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 157: /* expr: expr '^' expr  */
#line 977 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_xor(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3293 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 158: /* expr: expr '&' expr  */
#line 978 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_and(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3299 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 159: /* expr: expr L_EQ expr  */
#line 981 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_eq(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3305 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 160: /* expr: expr L_NE expr  */
#line 982 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_ne(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3311 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 161: /* expr: expr L_ORDER expr  */
#line 983 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_order(&(yyval.node), (yyvsp[-2].node), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 3317 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 162: /* expr: expr '<' expr  */
#line 984 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_lt(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3323 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 163: /* expr: expr L_LSH expr  */
#line 987 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_lsh(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3329 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 164: /* expr: expr L_RSH expr  */
#line 988 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_rsh(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3335 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 165: /* expr: expr '+' expr  */
#line 991 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_add(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3341 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 166: /* expr: expr '-' expr  */
#line 992 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_sub(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3347 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 167: /* expr: expr '*' expr  */
#line 993 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_mul(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3353 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 168: /* expr: expr '%' expr  */
#line 994 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_mod(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3359 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 169: /* expr: expr '/' expr  */
#line 995 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_div(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3365 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 170: /* expr: cast expr  */
#line 998 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_cast(&(yyval.node), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 3371 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 171: /* expr: L_INC lvalue  */
#line 999 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_pre_inc(&(yyval.node), (yyvsp[0].node)); }
#line 3377 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 172: /* expr: L_DEC lvalue  */
#line 1000 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_pre_dec(&(yyval.node), (yyvsp[0].node)); }
#line 3383 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 173: /* expr: L_NOT expr  */
#line 1001 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_not(&(yyval.node), (yyvsp[0].node)); }
#line 3389 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 174: /* expr: '~' expr  */
#line 1002 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_compl(&(yyval.node), (yyvsp[0].node)); }
#line 3395 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 175: /* expr: '-' expr  */
#line 1003 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_neg(&(yyval.node), (yyvsp[0].node)); }
#line 3401 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 176: /* expr: lvalue L_INC  */
#line 1006 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_post_inc(&(yyval.node), (yyvsp[-1].node)); }
#line 3407 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 177: /* expr: lvalue L_DEC  */
#line 1007 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_expr_post_dec(&(yyval.node), (yyvsp[-1].node)); }
#line 3413 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 184: /* lvalue: primary_expr  */
#line 1036 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_lvalue((yyvsp[0].node));
    }
#line 3421 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 186: /* primary_expr: L_DEFINED_NAME  */
#line 1043 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_primary_expr_defined_name(&(yyval.node), (yyvsp[0].ihe)); }
#line 3427 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 187: /* primary_expr: L_IDENTIFIER  */
#line 1044 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_primary_expr_identifier(&(yyval.node), (yyvsp[0].string)); }
#line 3433 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 188: /* primary_expr: L_PARAMETER  */
#line 1045 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { CREATE_PARAMETER((yyval.node), TYPE_ANY, (yyvsp[0].number)); }
#line 3439 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 189: /* primary_expr: dollar_open comma_expr ')'  */
#line 1049 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_primary_expr_dollar_expr(&(yyval.node), (yyvsp[-2].contextp), (yyvsp[-1].node)); }
#line 3445 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 190: /* primary_expr: primary_expr L_ARROW identifier  */
#line 1052 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_primary_expr_member_arrow(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].string)); }
#line 3451 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 191: /* primary_expr: primary_expr L_DOT identifier  */
#line 1053 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_primary_expr_member_dot(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].string)); }
#line 3457 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 192: /* primary_expr: primary_expr '[' comma_expr L_RANGE comma_expr ']'  */
#line 1060 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_nn(&(yyval.node), (yyvsp[-5].node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 3463 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 193: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE comma_expr ']'  */
#line 1062 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_rn(&(yyval.node), (yyvsp[-6].node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 3469 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 194: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE '<' comma_expr ']'  */
#line 1064 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_rr(&(yyval.node), (yyvsp[-7].node), (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 3475 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 195: /* primary_expr: primary_expr '[' comma_expr L_RANGE '<' comma_expr ']'  */
#line 1066 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_nr(&(yyval.node), (yyvsp[-6].node), (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 3481 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 196: /* primary_expr: primary_expr '[' comma_expr L_RANGE ']'  */
#line 1068 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_ne(&(yyval.node), (yyvsp[-4].node), (yyvsp[-2].node)); }
#line 3487 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 197: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE ']'  */
#line 1070 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_re(&(yyval.node), (yyvsp[-5].node), (yyvsp[-2].node)); }
#line 3493 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 198: /* primary_expr: primary_expr '[' L_RANGE '<' comma_expr ']'  */
#line 1072 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_nr(&(yyval.node), (yyvsp[-5].node), 0, (yyvsp[-1].node)); }
#line 3499 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 199: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE '<' expr ']'  */
#line 1076 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_rr(&(yyval.node), (yyvsp[-7].node), (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 3505 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 200: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE expr ']'  */
#line 1078 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_rn(&(yyval.node), (yyvsp[-6].node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 3511 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 201: /* primary_expr: primary_expr '[' '<' comma_expr ']'  */
#line 1081 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                          { rule_primary_expr_index_r(&(yyval.node), (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 3517 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 202: /* primary_expr: primary_expr '[' comma_expr ']'  */
#line 1082 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                          { rule_primary_expr_index(&(yyval.node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 3523 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 204: /* primary_expr: '(' comma_expr ')'  */
#line 1085 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                          { (yyval.node) = (yyvsp[-1].node); }
#line 3529 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 207: /* primary_expr: lambda_return_type '(' argument ')' block  */
#line 1092 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_anon_func(&(yyval.node), &(yyvsp[-4].func_block), &(yyvsp[-2].argument), &(yyvsp[0].decl)); }
#line 3535 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 208: /* primary_expr: functional_open ':' ')'  */
#line 1100 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_functional_1(&(yyval.node), (yyvsp[-2].number)); }
#line 3541 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 209: /* primary_expr: functional_open ',' arg_list ':' ')'  */
#line 1102 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_functional_2(&(yyval.node), (yyvsp[-4].number), (yyvsp[-2].node)); }
#line 3547 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 210: /* primary_expr: L_FUNCTION_OPEN comma_expr ':' ')'  */
#line 1104 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_functional_3(&(yyval.node), (yyvsp[-2].node)); }
#line 3553 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 211: /* primary_expr: L_MAPPING_OPEN opt_pair_list ']' ')'  */
#line 1107 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { rule_primary_expr_mapping(&(yyval.node), (yyvsp[-2].node)); }
#line 3559 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 212: /* primary_expr: L_ARRAY_OPEN opt_arg_list '}' ')'  */
#line 1108 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { rule_primary_expr_array(&(yyval.node), (yyvsp[-2].node)); }
#line 3565 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 213: /* opt_arg_list: %empty  */
#line 1124 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      rule_opt_arg_list_empty(&(yyval.node));
    }
#line 3573 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 214: /* opt_arg_list: arg_list  */
#line 1128 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_opt_arg_list(&(yyval.node), (yyvsp[0].node));
    }
#line 3581 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 215: /* opt_arg_list: arg_list ','  */
#line 1132 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_opt_arg_list(&(yyval.node), (yyvsp[-1].node));
    }
#line 3589 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 216: /* arg_list: spread_expr  */
#line 1140 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_arg_list_single(&(yyval.node), (yyvsp[0].node));
    }
#line 3597 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 217: /* arg_list: arg_list ',' spread_expr  */
#line 1144 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_arg_list_multi(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3605 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 218: /* spread_expr: expr  */
#line 1153 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_spread_expr_normal(&(yyval.node), (yyvsp[0].node));
    }
#line 3613 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 219: /* spread_expr: expr L_DOT_DOT_DOT  */
#line 1157 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_spread_expr_dots(&(yyval.node), (yyvsp[-1].node));
    }
#line 3621 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 220: /* opt_pair_list: %empty  */
#line 1166 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      rule_opt_pair_list_empty(&(yyval.node));
    }
#line 3629 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 221: /* opt_pair_list: pair_list  */
#line 1170 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_opt_pair_list(&(yyval.node), (yyvsp[0].node));
    }
#line 3637 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 222: /* opt_pair_list: pair_list ','  */
#line 1174 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_opt_pair_list(&(yyval.node), (yyvsp[-1].node));
    }
#line 3645 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 223: /* pair_list: assoc_pair  */
#line 1182 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_pair_list_single(&(yyval.node), (yyvsp[0].node));
    }
#line 3653 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 224: /* pair_list: pair_list ',' assoc_pair  */
#line 1186 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_pair_list_multi(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3661 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 225: /* assoc_pair: expr ':' expr  */
#line 1194 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_assoc_pair(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3669 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 226: /* lvalue_list: %empty  */
#line 1202 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            { (yyval.node) = rule_lvalue_list_empty(); }
#line 3675 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 227: /* lvalue_list: ',' lvalue lvalue_list  */
#line 1203 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                           { (yyval.node) = rule_lvalue_list((yyvsp[-1].node), (yyvsp[0].node)); }
#line 3681 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 228: /* call_open: '('  */
#line 1216 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_call_open(&(yyval.call_open).saved_context, &(yyval.call_open).saved_refs);
    }
#line 3689 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 229: /* function_call: efun_override call_open opt_arg_list ')'  */
#line 1232 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_efun(&(yyval.node), (yyvsp[-3].number), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs);
    }
#line 3697 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 230: /* function_call: L_NEW call_open opt_arg_list ')'  */
#line 1236 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_new(&(yyval.node), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs);
    }
#line 3705 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 231: /* function_call: L_NEW '(' L_CLASS L_DEFINED_NAME opt_class_init ')'  */
#line 1240 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_new_class(&(yyval.node), (yyvsp[-2].ihe), (yyvsp[-1].node));
    }
#line 3713 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 232: /* function_call: L_NEW '(' L_CLASS L_IDENTIFIER opt_class_init ')'  */
#line 1244 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_new_class_undef(&(yyval.node), (yyvsp[-2].string), (yyvsp[-1].node));
    }
#line 3721 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 233: /* function_call: L_DEFINED_NAME call_open opt_arg_list ')'  */
#line 1248 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_defined_name(&(yyval.node), (yyvsp[-3].ihe), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs);
    }
#line 3729 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 234: /* function_call: function_name call_open opt_arg_list ')'  */
#line 1252 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_name(&(yyval.node), (yyvsp[-3].string), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs);
    }
#line 3737 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 235: /* function_call: primary_expr '[' comma_expr ']' call_open opt_arg_list ')'  */
#line 1256 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_indexed(&(yyval.node), (yyvsp[-6].node), (yyvsp[-4].node), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs);
    }
#line 3745 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 236: /* function_call: primary_expr L_ARROW identifier call_open opt_arg_list ')'  */
#line 1260 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_arrow(&(yyval.node), (yyvsp[-5].node), (yyvsp[-3].string), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs);
    }
#line 3753 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 237: /* function_call: '(' '*' comma_expr ')' call_open opt_arg_list ')'  */
#line 1264 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_star(&(yyval.node), (yyvsp[-4].node), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs);
    }
#line 3761 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 238: /* efun_override: L_EFUN L_COLON_COLON identifier  */
#line 1272 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.number) = rule_efun_override((yyvsp[0].string)); }
#line 3767 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 239: /* efun_override: L_EFUN L_COLON_COLON L_NEW  */
#line 1273 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.number) = rule_efun_override_new(); }
#line 3773 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 241: /* function_name: L_COLON_COLON identifier  */
#line 1279 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                          { (yyval.string) = rule_function_name_colon_colon((yyvsp[0].string)); }
#line 3779 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 242: /* function_name: L_BASIC_TYPE L_COLON_COLON identifier  */
#line 1280 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                          { (yyval.string) = rule_function_name_type((yyvsp[-2].number), (yyvsp[0].string)); }
#line 3785 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 243: /* function_name: identifier L_COLON_COLON identifier  */
#line 1281 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                          { (yyval.string) = rule_function_name_obj((yyvsp[-2].string), (yyvsp[0].string)); }
#line 3791 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 245: /* functional_open: L_FUNCTION_OPEN efun_override  */
#line 1296 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.number) = rule_functional_open((yyvsp[0].number));
    }
#line 3799 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 246: /* lambda_return_type: L_BASIC_TYPE  */
#line 1306 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_lambda_return_type(&(yyval.func_block), (yyvsp[0].number));
    }
#line 3807 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 247: /* dollar_open: '$' '('  */
#line 1316 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_dollar_open(&(yyval.contextp));
    }
#line 3815 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 248: /* expr_or_block: block  */
#line 1330 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { (yyval.node) = rule_expr_or_block_block((yyvsp[0].decl)); }
#line 3821 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 249: /* expr_or_block: '(' comma_expr ')'  */
#line 1331 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { (yyval.node) = rule_expr_or_block_expr((yyvsp[-1].node)); }
#line 3827 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 250: /* catch_open: L_CATCH  */
#line 1338 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.number) = context;
      context = SPECIAL_CONTEXT;
    }
#line 3836 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 251: /* catch: catch_open expr_or_block  */
#line 1348 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_catch(&(yyval.node), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 3842 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 252: /* tree: L_TREE block  */
#line 1355 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
#ifdef DEBUG
      (yyval.node) = new_node_no_line();
      lpc_tree_form((yyvsp[0].decl).node, (yyval.node));
#endif
    }
#line 3853 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 253: /* tree: L_TREE '(' comma_expr ')'  */
#line 1362 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
#ifdef DEBUG
      (yyval.node) = new_node_no_line();
      lpc_tree_form((yyvsp[-1].node), (yyval.node));
#endif
    }
#line 3864 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 254: /* sscanf: L_SSCANF '(' expr ',' expr lvalue_list ')'  */
#line 1372 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                             { rule_sscanf(&(yyval.node), (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[-1].node)); }
#line 3870 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 255: /* parse_command: L_PARSE_COMMAND '(' expr ',' expr ',' expr lvalue_list ')'  */
#line 1377 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                             { rule_parse_command(&(yyval.node), (yyvsp[-6].node), (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[-1].node)); }
#line 3876 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 256: /* time_open: L_TIME_EXPRESSION  */
#line 1383 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.number) = context;
      context = SPECIAL_CONTEXT;
    }
#line 3885 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 257: /* time_expression: time_open expr_or_block  */
#line 1393 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_time_expression(&(yyval.node), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 3891 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 258: /* string: string_literal  */
#line 1403 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                 { rule_string(&(yyval.node), (yyvsp[0].string)); }
#line 3897 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 260: /* string_const: '(' string_const ')'  */
#line 1413 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.string) = (yyvsp[-1].string);
    }
#line 3905 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 261: /* string_const: string_const '+' string_const  */
#line 1417 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.string) = scratch_join((yyvsp[-2].string), (yyvsp[0].string));
    }
#line 3913 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 263: /* string_literal: string_literal L_STRING  */
#line 1427 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.string) = scratch_join((yyvsp[-1].string), (yyvsp[0].string));
    }
#line 3921 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 264: /* cond: L_IF '(' comma_expr ')' statement optional_else_part  */
#line 1439 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_cond(&(yyval.node), (yyvsp[-3].node), (yyvsp[-1].node), (yyvsp[0].node));
    }
#line 3929 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 265: /* optional_else_part: %empty  */
#line 1449 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = 0;
    }
#line 3937 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 266: /* optional_else_part: L_ELSE statement  */
#line 1453 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = (yyvsp[0].node);
    }
#line 3945 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 267: /* number: L_NUMBER  */
#line 1464 "$REPO_ROOT$/src/compiler/internal/grammar.y"
           { CREATE_NUMBER((yyval.node), (yyvsp[0].number)); }
#line 3951 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 268: /* real: L_REAL  */
#line 1468 "$REPO_ROOT$/src/compiler/internal/grammar.y"
         { CREATE_REAL((yyval.node), (yyvsp[0].real)); }
#line 3957 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;


#line 3961 "$REPO_ROOT$/build/src/grammar.autogen.cc"

        default: break;
      }
    if (yychar_backup != yychar)
      YY_LAC_DISCARD ("yychar change");
  }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      {
        yypcontext_t yyctx
          = {yyssp, yyesa, &yyes, &yyes_capacity, yytoken};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        if (yychar != YYEMPTY)
          YY_LAC_ESTABLISH;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  /* If the stack popping above didn't lose the initial context for the
     current lookahead token, the shift below will for sure.  */
  YY_LAC_DISCARD ("error recovery");

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yyes != yyesa)
    YYSTACK_FREE (yyes);
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 1471 "$REPO_ROOT$/src/compiler/internal/grammar.y"

