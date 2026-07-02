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
#line 18 "$REPO_ROOT$/src/compiler/internal/grammar.y"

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

#line 95 "$REPO_ROOT$/build/src/grammar.autogen.cc"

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
  YYSYMBOL_L_TEMPLATE_HEAD = 6,            /* L_TEMPLATE_HEAD  */
  YYSYMBOL_L_TEMPLATE_MIDDLE = 7,          /* L_TEMPLATE_MIDDLE  */
  YYSYMBOL_L_TEMPLATE_TAIL = 8,            /* L_TEMPLATE_TAIL  */
  YYSYMBOL_L_BASIC_TYPE = 9,               /* L_BASIC_TYPE  */
  YYSYMBOL_L_TYPE_MODIFIER = 10,           /* L_TYPE_MODIFIER  */
  YYSYMBOL_L_DEFINED_NAME = 11,            /* L_DEFINED_NAME  */
  YYSYMBOL_L_IDENTIFIER = 12,              /* L_IDENTIFIER  */
  YYSYMBOL_L_EFUN = 13,                    /* L_EFUN  */
  YYSYMBOL_L_INC = 14,                     /* L_INC  */
  YYSYMBOL_L_DEC = 15,                     /* L_DEC  */
  YYSYMBOL_L_ASSIGN = 16,                  /* L_ASSIGN  */
  YYSYMBOL_L_LAND = 17,                    /* L_LAND  */
  YYSYMBOL_L_LOR = 18,                     /* L_LOR  */
  YYSYMBOL_L_QUESTION_QUESTION = 19,       /* L_QUESTION_QUESTION  */
  YYSYMBOL_L_LSH = 20,                     /* L_LSH  */
  YYSYMBOL_L_RSH = 21,                     /* L_RSH  */
  YYSYMBOL_L_ORDER = 22,                   /* L_ORDER  */
  YYSYMBOL_L_NOT = 23,                     /* L_NOT  */
  YYSYMBOL_L_IF = 24,                      /* L_IF  */
  YYSYMBOL_L_ELSE = 25,                    /* L_ELSE  */
  YYSYMBOL_L_SWITCH = 26,                  /* L_SWITCH  */
  YYSYMBOL_L_CASE = 27,                    /* L_CASE  */
  YYSYMBOL_L_DEFAULT = 28,                 /* L_DEFAULT  */
  YYSYMBOL_L_RANGE = 29,                   /* L_RANGE  */
  YYSYMBOL_L_DOT_DOT_DOT = 30,             /* L_DOT_DOT_DOT  */
  YYSYMBOL_L_WHILE = 31,                   /* L_WHILE  */
  YYSYMBOL_L_DO = 32,                      /* L_DO  */
  YYSYMBOL_L_FOR = 33,                     /* L_FOR  */
  YYSYMBOL_L_FOREACH = 34,                 /* L_FOREACH  */
  YYSYMBOL_L_IN = 35,                      /* L_IN  */
  YYSYMBOL_L_BREAK = 36,                   /* L_BREAK  */
  YYSYMBOL_L_CONTINUE = 37,                /* L_CONTINUE  */
  YYSYMBOL_L_RETURN = 38,                  /* L_RETURN  */
  YYSYMBOL_L_ARROW = 39,                   /* L_ARROW  */
  YYSYMBOL_L_DOT = 40,                     /* L_DOT  */
  YYSYMBOL_L_INHERIT = 41,                 /* L_INHERIT  */
  YYSYMBOL_L_COLON_COLON = 42,             /* L_COLON_COLON  */
  YYSYMBOL_L_ARRAY_OPEN = 43,              /* L_ARRAY_OPEN  */
  YYSYMBOL_L_MAPPING_OPEN = 44,            /* L_MAPPING_OPEN  */
  YYSYMBOL_L_FUNCTION_OPEN = 45,           /* L_FUNCTION_OPEN  */
  YYSYMBOL_L_NEW_FUNCTION_OPEN = 46,       /* L_NEW_FUNCTION_OPEN  */
  YYSYMBOL_L_SSCANF = 47,                  /* L_SSCANF  */
  YYSYMBOL_L_CATCH = 48,                   /* L_CATCH  */
  YYSYMBOL_L_ARRAY = 49,                   /* L_ARRAY  */
  YYSYMBOL_L_REF = 50,                     /* L_REF  */
  YYSYMBOL_L_PARSE_COMMAND = 51,           /* L_PARSE_COMMAND  */
  YYSYMBOL_L_TIME_EXPRESSION = 52,         /* L_TIME_EXPRESSION  */
  YYSYMBOL_L_CLASS = 53,                   /* L_CLASS  */
  YYSYMBOL_L_NEW = 54,                     /* L_NEW  */
  YYSYMBOL_L_PARAMETER = 55,               /* L_PARAMETER  */
  YYSYMBOL_L_TREE = 56,                    /* L_TREE  */
  YYSYMBOL_L_PREPROCESSOR_COMMAND = 57,    /* L_PREPROCESSOR_COMMAND  */
  YYSYMBOL_LOWER_THAN_ELSE = 58,           /* LOWER_THAN_ELSE  */
  YYSYMBOL_59_ = 59,                       /* '?'  */
  YYSYMBOL_60_ = 60,                       /* '|'  */
  YYSYMBOL_61_ = 61,                       /* '^'  */
  YYSYMBOL_62_ = 62,                       /* '&'  */
  YYSYMBOL_L_EQ = 63,                      /* L_EQ  */
  YYSYMBOL_L_NE = 64,                      /* L_NE  */
  YYSYMBOL_65_ = 65,                       /* '<'  */
  YYSYMBOL_66_ = 66,                       /* '+'  */
  YYSYMBOL_67_ = 67,                       /* '-'  */
  YYSYMBOL_68_ = 68,                       /* '*'  */
  YYSYMBOL_69_ = 69,                       /* '%'  */
  YYSYMBOL_70_ = 70,                       /* '/'  */
  YYSYMBOL_71_ = 71,                       /* '~'  */
  YYSYMBOL_72_ = 72,                       /* ';'  */
  YYSYMBOL_73_ = 73,                       /* '('  */
  YYSYMBOL_74_ = 74,                       /* ')'  */
  YYSYMBOL_75_ = 75,                       /* '{'  */
  YYSYMBOL_76_ = 76,                       /* '}'  */
  YYSYMBOL_77_ = 77,                       /* ','  */
  YYSYMBOL_78_ = 78,                       /* ':'  */
  YYSYMBOL_79_ = 79,                       /* '$'  */
  YYSYMBOL_80_ = 80,                       /* '['  */
  YYSYMBOL_81_ = 81,                       /* ']'  */
  YYSYMBOL_YYACCEPT = 82,                  /* $accept  */
  YYSYMBOL_loop_start = 83,                /* loop_start  */
  YYSYMBOL_foreach_start = 84,             /* foreach_start  */
  YYSYMBOL_block_start = 85,               /* block_start  */
  YYSYMBOL_special_context_start = 86,     /* special_context_start  */
  YYSYMBOL_dollar_start = 87,              /* dollar_start  */
  YYSYMBOL_all = 88,                       /* all  */
  YYSYMBOL_program = 89,                   /* program  */
  YYSYMBOL_opt_semicolon = 90,             /* opt_semicolon  */
  YYSYMBOL_def = 91,                       /* def  */
  YYSYMBOL_function = 92,                  /* function  */
  YYSYMBOL_93_1 = 93,                      /* @1  */
  YYSYMBOL_94_2 = 94,                      /* @2  */
  YYSYMBOL_block_or_semi = 95,             /* block_or_semi  */
  YYSYMBOL_statement = 96,                 /* statement  */
  YYSYMBOL_stmt_return = 97,               /* stmt_return  */
  YYSYMBOL_stmt_cond = 98,                 /* stmt_cond  */
  YYSYMBOL_optional_else_part = 99,        /* optional_else_part  */
  YYSYMBOL_stmt_while = 100,               /* stmt_while  */
  YYSYMBOL_stmt_do = 101,                  /* stmt_do  */
  YYSYMBOL_stmt_for = 102,                 /* stmt_for  */
  YYSYMBOL_stmt_foreach = 103,             /* stmt_foreach  */
  YYSYMBOL_stmt_switch = 104,              /* stmt_switch  */
  YYSYMBOL_block = 105,                    /* block  */
  YYSYMBOL_statements = 106,               /* statements  */
  YYSYMBOL_local_decl_statement_header = 107, /* local_decl_statement_header  */
  YYSYMBOL_local_declaration_statement = 108, /* local_declaration_statement  */
  YYSYMBOL_local_decl_header = 109,        /* local_decl_header  */
  YYSYMBOL_local_declarations = 110,       /* local_declarations  */
  YYSYMBOL_comma_expr = 111,               /* comma_expr  */
  YYSYMBOL_expr = 112,                     /* expr  */
  YYSYMBOL_lvalue = 113,                   /* lvalue  */
  YYSYMBOL_primary_expr = 114,             /* primary_expr  */
  YYSYMBOL_call_open = 115,                /* call_open  */
  YYSYMBOL_function_call = 116,            /* function_call  */
  YYSYMBOL_sscanf = 117,                   /* sscanf  */
  YYSYMBOL_parse_command = 118,            /* parse_command  */
  YYSYMBOL_catch = 119,                    /* catch  */
  YYSYMBOL_time_expression = 120,          /* time_expression  */
  YYSYMBOL_tree = 121,                     /* tree  */
  YYSYMBOL_switch_header = 122,            /* switch_header  */
  YYSYMBOL_switch_block = 123,             /* switch_block  */
  YYSYMBOL_case = 124,                     /* case  */
  YYSYMBOL_case_label = 125,               /* case_label  */
  YYSYMBOL_for_expr = 126,                 /* for_expr  */
  YYSYMBOL_for_init = 127,                 /* for_init  */
  YYSYMBOL_foreach_var = 128,              /* foreach_var  */
  YYSYMBOL_foreach_vars = 129,             /* foreach_vars  */
  YYSYMBOL_type_decl = 130,                /* type_decl  */
  YYSYMBOL_class_header = 131,             /* class_header  */
  YYSYMBOL_member_list = 132,              /* member_list  */
  YYSYMBOL_133_3 = 133,                    /* $@3  */
  YYSYMBOL_member_name_list = 134,         /* member_name_list  */
  YYSYMBOL_member_name = 135,              /* member_name  */
  YYSYMBOL_class_init = 136,               /* class_init  */
  YYSYMBOL_opt_class_init = 137,           /* opt_class_init  */
  YYSYMBOL_type = 138,                     /* type  */
  YYSYMBOL_type_modifier_list = 139,       /* type_modifier_list  */
  YYSYMBOL_opt_basic_type = 140,           /* opt_basic_type  */
  YYSYMBOL_basic_type = 141,               /* basic_type  */
  YYSYMBOL_opt_atomic_type = 142,          /* opt_atomic_type  */
  YYSYMBOL_atomic_type = 143,              /* atomic_type  */
  YYSYMBOL_arg_type = 144,                 /* arg_type  */
  YYSYMBOL_cast = 145,                     /* cast  */
  YYSYMBOL_optional_star = 146,            /* optional_star  */
  YYSYMBOL_identifier = 147,               /* identifier  */
  YYSYMBOL_new_local_name = 148,           /* new_local_name  */
  YYSYMBOL_efun_override = 149,            /* efun_override  */
  YYSYMBOL_function_name = 150,            /* function_name  */
  YYSYMBOL_inheritance = 151,              /* inheritance  */
  YYSYMBOL_modifier_change = 152,          /* modifier_change  */
  YYSYMBOL_argument = 153,                 /* argument  */
  YYSYMBOL_argument_list = 154,            /* argument_list  */
  YYSYMBOL_param_decl = 155,               /* param_decl  */
  YYSYMBOL_optional_default_arg_value = 156, /* optional_default_arg_value  */
  YYSYMBOL_local_name_list = 157,          /* local_name_list  */
  YYSYMBOL_new_local_def = 158,            /* new_local_def  */
  YYSYMBOL_single_new_local_def = 159,     /* single_new_local_def  */
  YYSYMBOL_single_new_local_def_with_init = 160, /* single_new_local_def_with_init  */
  YYSYMBOL_name_list = 161,                /* name_list  */
  YYSYMBOL_new_name = 162,                 /* new_name  */
  YYSYMBOL_lambda_return_type = 163,       /* lambda_return_type  */
  YYSYMBOL_functional_open = 164,          /* functional_open  */
  YYSYMBOL_assoc_pair = 165,               /* assoc_pair  */
  YYSYMBOL_spread_expr = 166,              /* spread_expr  */
  YYSYMBOL_arg_list = 167,                 /* arg_list  */
  YYSYMBOL_opt_arg_list = 168,             /* opt_arg_list  */
  YYSYMBOL_pair_list = 169,                /* pair_list  */
  YYSYMBOL_opt_pair_list = 170,            /* opt_pair_list  */
  YYSYMBOL_lvalue_list = 171,              /* lvalue_list  */
  YYSYMBOL_expr_or_block = 172,            /* expr_or_block  */
  YYSYMBOL_ref = 173,                      /* ref  */
  YYSYMBOL_string = 174,                   /* string  */
  YYSYMBOL_template_literal = 175,         /* template_literal  */
  YYSYMBOL_template_parts = 176,           /* template_parts  */
  YYSYMBOL_string_like = 177,              /* string_like  */
  YYSYMBOL_string_literal = 178,           /* string_literal  */
  YYSYMBOL_string_const = 179,             /* string_const  */
  YYSYMBOL_number = 180,                   /* number  */
  YYSYMBOL_real = 181,                     /* real  */
  YYSYMBOL_constant = 182                  /* constant  */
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
#define YYLAST   1943

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  82
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  101
/* YYNRULES -- Number of rules.  */
#define YYNRULES  271
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  526

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   315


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
       2,     2,     2,     2,     2,     2,    79,    69,    62,     2,
      73,    74,    68,    66,    77,    67,     2,    70,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    78,    72,
      65,     2,     2,    59,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    80,     2,    81,    61,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    75,    60,    76,    71,     2,     2,     2,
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
      55,    56,    57,    58,    63,    64
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   217,   217,   218,   219,   220,   221,   230,   235,   236,
     241,   242,   253,   254,   255,   256,   257,   274,   276,   273,
     283,   284,   285,   295,   296,   297,   298,   299,   300,   301,
     302,   303,   304,   305,   306,   312,   313,   318,   323,   324,
     329,   335,   341,   347,   353,   365,   371,   373,   375,   377,
     383,   387,   393,   397,   399,   418,   419,   423,   424,   425,
     427,   428,   429,   430,   432,   433,   434,   436,   437,   438,
     439,   441,   442,   444,   445,   446,   447,   448,   450,   451,
     452,   453,   454,   455,   457,   458,   460,   461,   462,   463,
     464,   465,   470,   479,   480,   481,   482,   483,   484,   485,
     486,   489,   493,   494,   498,   500,   502,   504,   506,   508,
     510,   512,   514,   517,   519,   524,   531,   533,   535,   539,
     540,   550,   563,   565,   567,   569,   571,   573,   575,   577,
     579,   590,   596,   602,   608,   614,   616,   627,   633,   634,
     635,   641,   643,   645,   647,   649,   656,   657,   667,   668,
     673,   675,   681,   682,   683,   688,   690,   701,   707,   713,
     714,   714,   720,   721,   726,   731,   736,   737,   749,   754,
     755,   760,   761,   766,   767,   772,   773,   778,   779,   780,
     785,   786,   791,   796,   797,   807,   808,   813,   814,   819,
     820,   830,   831,   832,   833,   838,   844,   854,   856,   857,
     863,   865,   875,   877,   879,   885,   886,   891,   893,   899,
     901,   907,   913,   924,   925,   930,   931,   942,   950,   951,
     961,   966,   967,   972,   974,   981,   982,   983,   988,   990,
     997,   998,   999,  1004,  1005,  1010,  1011,  1016,  1026,  1038,
    1042,  1043,  1052,  1053,  1054,  1055,  1062,  1063,  1069,  1070,
    1071,  1075,  1079,  1085,  1086,  1087,  1088,  1089,  1090,  1091,
    1092,  1093,  1094,  1095,  1096,  1097,  1098,  1099,  1100,  1101,
    1102,  1103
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
  "L_REAL", "L_TEMPLATE_HEAD", "L_TEMPLATE_MIDDLE", "L_TEMPLATE_TAIL",
  "L_BASIC_TYPE", "L_TYPE_MODIFIER", "L_DEFINED_NAME", "L_IDENTIFIER",
  "L_EFUN", "L_INC", "L_DEC", "L_ASSIGN", "L_LAND", "L_LOR",
  "L_QUESTION_QUESTION", "L_LSH", "L_RSH", "L_ORDER", "L_NOT", "L_IF",
  "L_ELSE", "L_SWITCH", "L_CASE", "L_DEFAULT", "L_RANGE", "L_DOT_DOT_DOT",
  "L_WHILE", "L_DO", "L_FOR", "L_FOREACH", "L_IN", "L_BREAK", "L_CONTINUE",
  "L_RETURN", "L_ARROW", "L_DOT", "L_INHERIT", "L_COLON_COLON",
  "L_ARRAY_OPEN", "L_MAPPING_OPEN", "L_FUNCTION_OPEN",
  "L_NEW_FUNCTION_OPEN", "L_SSCANF", "L_CATCH", "L_ARRAY", "L_REF",
  "L_PARSE_COMMAND", "L_TIME_EXPRESSION", "L_CLASS", "L_NEW",
  "L_PARAMETER", "L_TREE", "L_PREPROCESSOR_COMMAND", "LOWER_THAN_ELSE",
  "'?'", "'|'", "'^'", "'&'", "L_EQ", "L_NE", "'<'", "'+'", "'-'", "'*'",
  "'%'", "'/'", "'~'", "';'", "'('", "')'", "'{'", "'}'", "','", "':'",
  "'$'", "'['", "']'", "$accept", "loop_start", "foreach_start",
  "block_start", "special_context_start", "dollar_start", "all", "program",
  "opt_semicolon", "def", "function", "@1", "@2", "block_or_semi",
  "statement", "stmt_return", "stmt_cond", "optional_else_part",
  "stmt_while", "stmt_do", "stmt_for", "stmt_foreach", "stmt_switch",
  "block", "statements", "local_decl_statement_header",
  "local_declaration_statement", "local_decl_header", "local_declarations",
  "comma_expr", "expr", "lvalue", "primary_expr", "call_open",
  "function_call", "sscanf", "parse_command", "catch", "time_expression",
  "tree", "switch_header", "switch_block", "case", "case_label",
  "for_expr", "for_init", "foreach_var", "foreach_vars", "type_decl",
  "class_header", "member_list", "$@3", "member_name_list", "member_name",
  "class_init", "opt_class_init", "type", "type_modifier_list",
  "opt_basic_type", "basic_type", "opt_atomic_type", "atomic_type",
  "arg_type", "cast", "optional_star", "identifier", "new_local_name",
  "efun_override", "function_name", "inheritance", "modifier_change",
  "argument", "argument_list", "param_decl", "optional_default_arg_value",
  "local_name_list", "new_local_def", "single_new_local_def",
  "single_new_local_def_with_init", "name_list", "new_name",
  "lambda_return_type", "functional_open", "assoc_pair", "spread_expr",
  "arg_list", "opt_arg_list", "pair_list", "opt_pair_list", "lvalue_list",
  "expr_or_block", "ref", "string", "template_literal", "template_parts",
  "string_like", "string_literal", "string_const", "number", "real",
  "constant", YY_NULLPTR
  };
  return yy_sname[yysymbol];
}
#endif

#define YYPACT_NINF (-392)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-233)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -392,    30,   174,  -392,    37,    -7,  -392,  -392,  -392,   114,
      14,  -392,  -392,  -392,  -392,  -392,     3,  -392,    77,   117,
     191,  -392,    17,   212,  -392,  -392,  -392,   147,   231,   293,
    -392,  -392,  -392,  -392,    20,  -392,   114,  -392,    17,   282,
      80,   223,   242,   259,  -392,  -392,  -392,   114,  1664,   214,
      77,  -392,    -4,  -392,    17,  -392,  -392,   255,   264,    77,
     335,  -392,  -392,  1664,   311,     2,    26,   333,   164,   164,
    1664,    77,  1208,   539,  1664,  -392,   320,  -392,  -392,   322,
    -392,   332,  -392,    33,  1664,  1664,   912,   350,   952,   478,
     119,  -392,  -392,  -392,  -392,  -392,  -392,  1664,   385,   365,
     365,   373,   234,   164,  -392,  -392,   151,   282,  -392,  -392,
     183,   434,  -392,  -392,  -392,   114,  -392,  1664,  1792,    77,
    -392,  1285,    49,  1362,  -392,   206,  -392,  -392,  -392,   579,
    -392,   378,   391,   318,  -392,   388,   394,   288,   952,   365,
    1664,   141,  1664,   141,   433,  1285,  1664,  -392,  -392,  -392,
    -392,   105,  1664,   315,   114,  -392,  1664,  1664,  1664,  1664,
    1664,  1664,  1664,  1664,  1664,  1664,  1664,  1664,  1664,  1664,
    1664,  1664,  1664,  1664,  -392,  -392,  1664,    77,    77,  1060,
    -392,    77,  1285,  1285,   183,  1664,   447,  -392,  -392,  -392,
    -392,  -392,   482,   114,  -392,   460,     7,  -392,  -392,   952,
    1664,  -392,  -392,  -392,   462,  -392,  -392,  -392,  1131,   463,
    1664,   610,   472,  1664,   481,  1758,  1664,  -392,  -392,  1812,
    -392,   402,   483,   330,   681,   347,  -392,   484,  1664,  1172,
    1100,  1031,   186,   186,   349,   439,   606,   227,   280,  1179,
    1179,   349,   427,   427,  -392,  -392,  -392,   952,   365,  -392,
     491,  1664,    24,  -392,   485,   486,   487,   412,  -392,  -392,
     517,  -392,  -392,   265,  1792,  -392,  -392,  -392,   952,  -392,
    -392,   952,  -392,  1664,   348,  1664,  -392,  -392,  -392,  -392,
      -1,   490,   506,   507,  -392,   515,   529,   492,   531,  1433,
    -392,   681,  -392,  -392,  -392,  -392,  -392,  -392,  -392,  -392,
     528,   114,   681,   121,   530,  -392,   365,  -392,   354,  1664,
    1285,  1664,    62,   397,   365,  -392,  -392,   532,  1664,   534,
     551,    76,  -392,  -392,  1846,  -392,  1866,   358,   359,   681,
    1664,  1664,  1664,   835,   983,   319,  -392,  -392,  -392,   155,
    -392,  -392,   517,   545,   553,  -392,  -392,  -392,  1285,  -392,
     952,   557,   109,   468,  -392,  1664,  -392,   161,  1285,  -392,
    -392,   587,  -392,  -392,  -392,  -392,  -392,   164,   560,  1664,
    -392,    77,  -392,  -392,   360,   389,   410,   604,   559,  -392,
     565,   114,   634,  -392,  -392,  -392,   574,   624,  -392,  -392,
     647,  -392,   114,   144,   605,  -392,  -392,  1664,  -392,   198,
    1704,   229,  -392,   614,  1664,   601,  -392,  1846,  -392,   602,
     835,  -392,  -392,   627,  1510,   517,  1664,   319,  1664,  1664,
    -392,   158,   623,   114,   758,  -392,  -392,   252,  1727,  -392,
    -392,  -392,  -392,   453,  -392,   628,  1664,   678,   835,  1664,
     636,  -392,   952,  -392,   877,   952,  -392,   702,   199,   705,
     706,   199,     0,   645,  1249,  -392,   644,   758,   646,   758,
    -392,  -392,   675,  -392,   952,   835,  -392,  -392,   411,  1587,
    -392,  -392,   642,  -392,  -392,   294,    31,  -392,   211,   211,
     211,   211,   211,   211,   211,   211,   211,   211,   211,   211,
     211,   211,  -392,  -392,  -392,  -392,  -392,  -392,   649,   676,
     835,  -392,  -392,  -392,   673,   211,   253,   253,  1322,   677,
     754,  1281,  1256,  1256,  1322,   457,   457,  -392,  -392,  -392,
    -392,  -392,  -392,  -392,   835,  -392
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       9,     0,   169,     1,   169,    10,    12,    15,   159,   183,
     172,    14,    16,   170,    11,     8,   176,   184,     0,     0,
     213,   177,     0,     0,   196,   168,   171,     0,   173,     0,
     157,   160,   185,   186,   215,    13,   183,   246,     0,   248,
       0,   178,   179,     0,   174,   178,   179,   183,     0,     0,
       0,   214,     0,   247,     0,   195,   158,     0,   162,     0,
       0,   251,   252,     0,   217,    94,    95,     0,     0,     0,
       0,     0,     0,     0,     0,   218,     0,     5,   237,     0,
       5,     0,    96,     0,     0,     0,     0,     0,   216,     0,
      86,    93,    87,    88,    99,    89,   100,     0,     0,     0,
       0,     0,     0,     0,   242,   243,    97,   238,    90,    91,
     176,   215,   249,   250,   161,   183,   164,     0,     0,     0,
     121,     0,     0,     0,    79,    92,    80,    81,   192,   221,
     223,   226,     0,     0,   228,   231,     0,     0,    55,   219,
       0,     0,     0,     0,   121,     0,     0,     4,   135,    83,
      82,   177,     0,     0,   183,     6,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    84,    85,     0,     0,     0,     0,
      78,     0,     0,     0,   176,     0,     0,    57,   244,   245,
     188,   187,   180,   183,   204,     0,   198,   200,   163,    59,
       0,   240,   239,   193,     0,   190,   189,   222,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   235,   133,     0,
     134,     0,     0,     0,     0,     0,    98,     0,     0,    63,
      62,    61,    71,    72,    69,     0,    64,    65,    66,    67,
      68,    70,    73,    74,    75,    76,    77,    58,   102,   103,
       0,     0,     0,   194,     0,     0,     0,     0,   116,   181,
     202,    18,   199,   176,     0,   126,   224,   120,   220,   229,
     119,    56,   118,     0,     0,     0,   166,   166,   123,   136,
       0,     0,     0,     0,     2,     0,     0,     0,     0,     0,
      32,     0,    30,    24,    25,    26,    27,    28,    29,    31,
       0,   183,     0,     0,     0,    50,     0,   182,     0,     0,
       0,     0,     0,     0,   104,   122,   127,     0,     0,     0,
     205,     0,   201,   241,   233,   236,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   176,    33,    34,    35,     0,
      47,    45,     0,     0,   207,    48,    23,    53,     0,   101,
      60,     0,     0,     0,   105,     0,   110,     0,     0,   115,
     117,     0,   203,    22,    21,    19,    20,     0,     0,     0,
     124,     0,   125,    49,     0,     0,     0,     0,   149,   150,
       0,   183,     0,   151,   152,   154,   155,     0,   153,    36,
     209,    51,   183,   176,     0,   129,   112,     0,   111,     0,
      55,     0,   106,     0,     0,   233,   131,   233,   167,     0,
       0,   137,     2,     0,     0,     0,     0,   176,     0,     0,
     208,     0,     0,   183,     0,    52,   130,     0,    55,   107,
     114,   109,   128,     0,   234,     0,     0,    38,     0,     0,
       0,   211,   212,   156,     0,   210,   268,     0,     0,     0,
       0,     0,     0,   147,   146,   145,     0,     0,     0,     0,
     108,   113,     0,   132,   165,     0,    37,    40,     0,     0,
       3,   270,     0,   269,   271,     0,     0,   141,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    54,   139,    44,   138,   206,    39,     0,     0,
       0,   144,   267,   143,     0,     0,   260,   261,   258,   253,
     254,   255,   256,   257,   259,   262,   263,   264,   265,   266,
      41,     2,    43,   142,     0,    42
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -392,  -391,  -392,  -392,   685,  -392,  -392,  -392,  -392,  -392,
    -392,  -392,  -392,  -392,  -274,  -392,  -392,  -392,  -392,  -392,
    -392,  -392,  -392,   -77,  -233,  -392,  -392,  -392,  -392,   -72,
     -45,   -60,   -58,   -43,  -392,  -392,  -392,  -392,  -392,  -392,
    -392,  -224,   362,  -307,  -388,  -392,   341,  -392,  -392,  -392,
    -392,  -392,   651,  -392,  -392,   500,  -392,   764,  -392,    -3,
    -392,  -392,  -285,  -392,    -5,    23,  -255,   704,  -392,  -392,
    -392,   595,  -392,   520,  -392,  -212,  -392,   446,  -392,   751,
    -392,  -392,  -392,   577,  -189,   608,   -97,  -392,  -392,  -138,
     654,   607,   692,   701,   547,  -392,   -22,   -21,  -392,  -392,
      87
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,   333,   500,   224,   141,   228,     1,     2,    15,     5,
       6,    49,   321,   365,   291,   292,   293,   466,   294,   295,
     296,   297,   298,   299,   300,   301,   302,   423,   393,   303,
     138,    89,    90,   182,    91,    92,    93,    94,    95,    96,
     304,   458,   459,   452,   379,   380,   386,   387,     7,     8,
      16,    47,    57,    58,   408,   327,     9,    10,    25,   192,
      27,    28,   193,    97,   342,    98,   194,    99,   100,    11,
      12,   195,   196,   197,   362,   343,   344,   388,   383,    19,
      20,   101,   102,   134,   130,   131,   132,   135,   136,   368,
     218,   103,   104,   105,   202,   106,   107,   453,   108,   109,
     454
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      39,    40,   137,    88,    18,   320,   148,    26,   124,   126,
     125,   125,    21,    31,   153,   117,    39,    52,   118,   266,
      37,   438,   121,    21,   204,   127,   440,   129,   133,   476,
       3,    50,    39,   113,    37,   446,    48,   262,   145,   149,
     150,    34,    59,   187,  -185,   125,    43,     4,   222,   381,
     381,   153,   180,   313,   447,    22,    29,   183,   340,   377,
      32,    33,    54,  -176,   217,    14,   217,    23,  -186,   345,
     112,   329,   199,   111,   223,   120,   129,   363,   477,    30,
     225,   499,   116,   154,   263,   254,   255,   390,    32,    33,
      38,   353,    24,   -17,   128,   215,   373,   219,   449,  -191,
     129,   213,   450,   205,   451,   314,   146,   252,   147,   503,
      59,   229,   230,   231,   232,   233,   234,   235,   236,   237,
     238,   239,   240,   241,   242,   243,   244,   245,   246,   266,
     524,   247,   381,   -92,   -92,   -92,   437,   129,   129,   213,
     129,   472,   203,   354,   274,   206,    54,   119,   364,   227,
     457,   147,    55,    21,    37,   264,   308,    63,   177,   178,
     441,    37,   446,   129,   467,   268,   133,    37,   271,   504,
      63,   421,   422,    64,    -7,    65,    66,    67,  -217,   312,
     420,   447,    17,   457,     4,   457,   213,   448,   260,    35,
     396,   497,    21,   346,   190,   191,    44,    29,   213,   179,
     248,   249,    37,   446,   253,   310,    71,    72,    73,    74,
      75,   456,    77,   351,   216,   446,   147,   339,    81,    82,
      83,   305,   447,    41,    42,   449,   522,   389,   324,   450,
     326,   451,   213,   493,   447,   495,    29,   123,   213,   352,
     359,   357,   402,    87,   366,   177,   178,   159,   160,   161,
     525,   394,   169,   170,   171,   172,   173,  -197,   374,   375,
     376,   403,   378,   348,   350,   129,   449,   434,    36,   435,
     450,   358,   451,   129,    21,   213,   190,   191,   449,   429,
    -175,   399,   450,   401,   505,    53,   179,   110,   305,   165,
     166,   167,   168,   169,   170,   171,   172,   173,  -185,   305,
     159,   160,   161,   129,    45,    46,   213,   405,   400,   125,
     431,   185,   186,   129,   478,   479,   480,  -186,    29,   487,
     488,   489,   490,   491,   407,   427,   305,   114,    21,   213,
     384,   385,   433,   460,    56,   156,   157,   158,   159,   160,
     161,   115,   378,   166,   167,   168,   169,   170,   171,   172,
     173,   117,   428,   119,   481,   482,   483,   484,   485,   486,
     487,   488,   489,   490,   491,   213,   214,   468,   502,   159,
     160,   442,    29,   444,   445,   122,   415,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   226,
     425,   464,   213,   140,   409,   142,   210,   378,    60,    39,
      37,    61,    62,    63,   279,   144,    64,   213,    65,    66,
      67,    68,    69,   276,   277,   169,   170,   171,   172,   173,
      70,   306,   325,   155,   213,   213,    39,   181,   349,    39,
      52,   213,   370,   372,   410,   371,   371,   213,   120,    71,
      72,    73,    74,    75,    76,    77,   184,    78,    79,    80,
      48,    81,    82,    83,    39,   208,   156,   157,   158,   159,
     160,   161,   355,   411,    84,   211,   213,   209,    85,    60,
      86,    37,    61,    62,    63,   212,    87,    64,   356,    65,
      66,    67,    68,    69,   412,   498,   221,   213,   213,   318,
     319,    70,   174,   175,   176,   171,   172,   173,   162,   163,
     164,   165,   166,   167,   168,   169,   170,   171,   172,   173,
      71,    72,    73,    74,    75,    76,    77,   309,    78,    79,
      80,   258,    81,    82,    83,   489,   490,   491,   190,   191,
     213,   462,    78,   397,   261,    84,   265,   267,   475,    85,
      60,    86,    37,    61,    62,    63,   270,    87,    64,   398,
      65,    66,    67,    68,    69,   272,   311,   278,   307,   315,
     316,   317,    70,   330,   336,   506,   507,   508,   509,   510,
     511,   512,   513,   514,   515,   516,   517,   518,   519,   331,
     332,    71,    72,    73,    74,    75,    76,    77,   334,    78,
      79,    80,   475,    81,    82,    83,   156,   157,   158,   159,
     160,   161,   335,   337,   341,   347,    84,   147,   360,   207,
      85,    60,    86,    37,    61,    62,    63,   391,    87,    64,
    -230,    65,    66,    67,    68,    69,   159,   160,   161,   361,
     392,   395,   404,    70,   406,   413,   213,   414,   162,   163,
     164,   165,   166,   167,   168,   169,   170,   171,   172,   173,
     416,   417,    71,    72,    73,    74,    75,    76,    77,   418,
      78,    79,    80,   419,    81,    82,    83,   164,   165,   166,
     167,   168,   169,   170,   171,   172,   173,    84,   367,   426,
     436,    85,   280,    86,    37,    61,    62,    63,   432,    87,
     151,  -232,    65,    66,    67,    68,    69,   478,   479,   480,
     439,   455,   463,   465,    70,   281,   471,   282,   469,   473,
     474,    54,   283,   284,   285,   286,   492,   287,   288,   289,
     501,   520,   494,    71,    72,    73,    74,    75,    76,    77,
    -176,    78,    79,    80,    29,    81,    82,    83,   482,   483,
     484,   485,   486,   487,   488,   489,   490,   491,    84,   496,
     521,   523,    85,   290,    86,   424,   147,   -46,   443,    60,
      87,    37,    61,    62,    63,   143,   198,    64,    13,    65,
      66,    67,    68,    69,   478,   479,   480,   328,   139,   256,
     382,    70,   281,   322,   282,   421,   422,    51,   269,   283,
     284,   285,   286,   257,   287,   288,   289,   220,   188,   259,
      71,    72,    73,    74,    75,    76,    77,   189,    78,    79,
      80,   323,    81,    82,    83,     0,   483,   484,   485,   486,
     487,   488,   489,   490,   491,    84,     0,     0,     0,    85,
     290,    86,     0,   147,  -140,     0,    60,    87,    37,    61,
      62,    63,     0,     0,    64,     0,    65,    66,    67,    68,
      69,     0,     0,     0,     0,     0,     0,     0,    70,   281,
       0,   282,     0,     0,     0,     0,   283,   284,   285,   286,
       0,   287,   288,   289,     0,     0,     0,    71,    72,    73,
      74,    75,    76,    77,     0,    78,    79,    80,     0,    81,
      82,    83,     0,     0,   156,   157,   158,   159,   160,   161,
       0,     0,    84,     0,     0,     0,    85,   290,    86,     0,
     147,     0,     0,    60,    87,    37,    61,    62,    63,     0,
       0,   151,     0,    65,    66,    67,    68,    69,     0,     0,
       0,     0,     0,     0,     0,    70,   162,   163,   164,   165,
     166,   167,   168,   169,   170,   171,   172,   173,     0,     0,
       0,   470,     0,     0,    71,    72,    73,    74,    75,    76,
      77,  -176,    78,    79,    80,    29,    81,    82,    83,   156,
     157,   158,   159,   160,   161,     0,     0,     0,     0,    84,
     152,     0,     0,    85,    60,    86,    37,    61,    62,    63,
       0,    87,   151,     0,    65,    66,    67,    68,    69,     0,
       0,     0,     0,     0,     0,     0,    70,     0,     0,     0,
       0,   162,   163,   164,   165,   166,   167,   168,   169,   170,
     171,   172,   173,     0,     0,    71,    72,    73,    74,    75,
      76,    77,  -176,    78,    79,    80,    29,    81,    82,    83,
       0,     0,     0,     0,     0,     0,     0,     0,   156,   157,
      84,   159,   160,   161,    85,  -148,    86,     0,     0,     0,
       0,    60,    87,    37,    61,    62,    63,     0,     0,    64,
       0,    65,    66,    67,    68,    69,     0,     0,     0,     0,
       0,     0,     0,    70,     0,     0,     0,     0,     0,   250,
       0,   163,   164,   165,   166,   167,   168,   169,   170,   171,
     172,   173,    71,    72,    73,    74,    75,    76,    77,     0,
      78,    79,    80,     0,    81,    82,    83,   156,     0,     0,
     159,   160,   161,     0,     0,   251,     0,    84,     0,     0,
       0,    85,    60,    86,    37,    61,    62,    63,     0,    87,
      64,     0,    65,    66,    67,    68,    69,     0,     0,     0,
       0,     0,     0,     0,    70,     0,     0,     0,     0,     0,
     163,   164,   165,   166,   167,   168,   169,   170,   171,   172,
     173,     0,     0,    71,    72,    73,    74,    75,    76,    77,
       0,    78,    79,    80,     0,    81,    82,    83,     0,     0,
       0,     0,   159,   160,   161,     0,     0,     0,    84,   159,
     160,   161,    85,     0,    86,  -227,     0,  -227,     0,    60,
      87,    37,    61,    62,    63,     0,     0,    64,     0,    65,
      66,    67,    68,    69,     0,     0,     0,     0,     0,     0,
       0,    70,   163,   164,   165,   166,   167,   168,   169,   170,
     171,   172,   173,     0,   168,   169,   170,   171,   172,   173,
      71,    72,    73,    74,    75,    76,    77,     0,    78,    79,
      80,     0,    81,    82,    83,     0,     0,     0,     0,   478,
     479,   480,     0,     0,     0,    84,   478,   479,   480,    85,
       0,    86,     0,     0,  -225,     0,    60,    87,    37,    61,
      62,    63,     0,     0,    64,     0,    65,    66,    67,    68,
      69,   478,   479,   480,     0,     0,     0,     0,    70,   481,
     482,   483,   484,   485,   486,   487,   488,   489,   490,   491,
       0,   486,   487,   488,   489,   490,   491,    71,    72,    73,
      74,    75,    76,    77,     0,    78,    79,    80,     0,    81,
      82,    83,   478,   479,   484,   485,   486,   487,   488,   489,
     490,   491,    84,     0,     0,     0,    85,     0,    86,  -225,
       0,     0,     0,    60,    87,    37,    61,    62,    63,     0,
       0,    64,     0,    65,    66,    67,    68,    69,     0,     0,
       0,     0,     0,     0,     0,    70,     0,     0,   487,   488,
     489,   490,   491,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    71,    72,    73,    74,    75,    76,
      77,     0,    78,    79,    80,     0,    81,    82,    83,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    84,
     152,     0,     0,    85,    60,    86,    37,    61,    62,    63,
       0,    87,    64,     0,    65,    66,    67,    68,    69,     0,
       0,     0,     0,     0,     0,     0,    70,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    71,    72,    73,    74,    75,
      76,    77,     0,    78,    79,    80,     0,    81,    82,    83,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      84,     0,     0,     0,    85,   338,    86,     0,     0,     0,
       0,    60,    87,    37,    61,    62,    63,     0,     0,    64,
       0,    65,    66,    67,    68,    69,     0,     0,     0,     0,
       0,     0,     0,    70,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    71,    72,    73,    74,    75,    76,    77,     0,
      78,    79,    80,     0,    81,    82,    83,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    84,     0,     0,
       0,    85,  -148,    86,     0,     0,     0,     0,    60,    87,
      37,    61,    62,    63,     0,     0,    64,     0,    65,    66,
      67,    68,    69,     0,     0,     0,     0,     0,     0,     0,
      70,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    71,
      72,    73,    74,    75,    76,    77,     0,    78,    79,    80,
       0,    81,    82,    83,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    84,     0,     0,     0,    85,     0,
      86,  -148,     0,     0,     0,    60,    87,    37,    61,    62,
      63,     0,     0,    64,     0,    65,    66,    67,    68,    69,
       0,     0,     0,     0,     0,     0,     0,    70,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    71,    72,    73,    74,
      75,    76,    77,     0,    78,    79,    80,     0,    81,    82,
      83,   156,   157,   158,   159,   160,   161,     0,     0,     0,
       0,    84,     0,     0,     0,    85,     0,    86,     0,     0,
       0,     0,     0,    87,   156,   157,   158,   159,   160,   161,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   162,   163,   164,   165,   166,   167,   168,
     169,   170,   171,   172,   173,   156,   157,   158,   159,   160,
     161,     0,     0,     0,     0,   430,   162,   163,   164,   165,
     166,   167,   168,   169,   170,   171,   172,   173,     0,   200,
     201,     0,     0,     0,     0,     0,     0,     0,   461,   156,
     157,   158,   159,   160,   161,     0,     0,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   156,
     157,   158,   159,   160,   161,   273,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   162,   163,   164,   165,   166,   167,   168,   169,   170,
     171,   172,   173,   156,   157,   158,   159,   160,   161,     0,
       0,   162,   163,   164,   165,   166,   167,   168,   169,   170,
     171,   172,   173,   156,   157,   158,   159,   160,   161,   275,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   162,   163,   164,   165,   166,
     167,   168,   169,   170,   171,   172,   173,     0,     0,     0,
       0,     0,     0,   367,     0,   162,   163,   164,   165,   166,
     167,   168,   169,   170,   171,   172,   173,     0,     0,     0,
       0,     0,     0,   369
};

static const yytype_int16 yycheck[] =
{
      22,    22,    74,    48,     9,   260,    83,    10,    68,    69,
      68,    69,     9,    16,    86,    16,    38,    38,    63,   208,
       3,   412,    65,     9,   121,    70,   414,    72,    73,    29,
       0,    36,    54,    54,     3,     4,    16,    30,    81,    84,
      85,    18,    47,   103,    42,   103,    23,    10,   145,   334,
     335,   123,    97,    29,    23,    41,    53,   100,   291,   333,
      11,    12,    66,    49,   141,    72,   143,    53,    42,   302,
      74,    72,   117,    50,   146,    73,   121,     1,    78,    76,
     152,   469,    59,    86,    77,   182,   183,   342,    11,    12,
      73,    29,    78,    73,    71,   140,   329,   142,    67,    73,
     145,    77,    71,    54,    73,    81,    73,   179,    75,    78,
     115,   156,   157,   158,   159,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   318,
     521,   176,   417,    14,    15,    16,   410,   182,   183,    77,
     185,   448,   119,    81,   216,   122,    66,    42,    72,   154,
     424,    75,    72,     9,     3,   200,   228,     6,    39,    40,
     415,     3,     4,   208,   438,   210,   211,     3,   213,   476,
       6,    27,    28,     9,     0,    11,    12,    13,    73,   251,
     392,    23,    68,   457,    10,   459,    77,    29,   193,    72,
      81,   465,     9,    72,    11,    12,    49,    53,    77,    80,
     177,   178,     3,     4,   181,   248,    42,    43,    44,    45,
      46,   423,    48,   310,    73,     4,    75,   289,    54,    55,
      56,   224,    23,    11,    12,    67,   500,    72,   273,    71,
     275,    73,    77,   457,    23,   459,    53,    73,    77,   311,
     317,   313,    81,    79,   321,    39,    40,    20,    21,    22,
     524,   348,    66,    67,    68,    69,    70,    74,   330,   331,
     332,   358,   334,   306,   309,   310,    67,   405,    77,   407,
      71,   314,    73,   318,     9,    77,    11,    12,    67,    81,
      49,   353,    71,   355,    73,     3,    80,    73,   291,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    75,   302,
      20,    21,    22,   348,    11,    12,    77,   367,   353,   367,
      81,    77,    78,   358,    20,    21,    22,    75,    53,    66,
      67,    68,    69,    70,   369,   397,   329,    72,     9,    77,
      11,    12,   404,    81,    75,    17,    18,    19,    20,    21,
      22,    77,   414,    63,    64,    65,    66,    67,    68,    69,
      70,    16,   397,    42,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    77,    78,   439,    74,    20,
      21,   416,    53,   418,   419,    42,   381,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    74,
     393,   436,    77,    73,   371,    73,    78,   469,     1,   421,
       3,     4,     5,     6,    74,    73,     9,    77,    11,    12,
      13,    14,    15,    11,    12,    66,    67,    68,    69,    70,
      23,    74,    74,    73,    77,    77,   448,    42,    74,   451,
     451,    77,    74,    74,    74,    77,    77,    77,    73,    42,
      43,    44,    45,    46,    47,    48,    73,    50,    51,    52,
      16,    54,    55,    56,   476,    77,    17,    18,    19,    20,
      21,    22,    65,    74,    67,    77,    77,    76,    71,     1,
      73,     3,     4,     5,     6,    81,    79,     9,    81,    11,
      12,    13,    14,    15,    74,    74,    53,    77,    77,    77,
      78,    23,    14,    15,    16,    68,    69,    70,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      42,    43,    44,    45,    46,    47,    48,    78,    50,    51,
      52,    74,    54,    55,    56,    68,    69,    70,    11,    12,
      77,    78,    50,    65,    74,    67,    74,    74,   451,    71,
       1,    73,     3,     4,     5,     6,    74,    79,     9,    81,
      11,    12,    13,    14,    15,    74,    65,    74,    74,    74,
      74,    74,    23,    73,    72,   478,   479,   480,   481,   482,
     483,   484,   485,   486,   487,   488,   489,   490,   491,    73,
      73,    42,    43,    44,    45,    46,    47,    48,    73,    50,
      51,    52,   505,    54,    55,    56,    17,    18,    19,    20,
      21,    22,    73,    72,    76,    75,    67,    75,    74,    30,
      71,     1,    73,     3,     4,     5,     6,    72,    79,     9,
      81,    11,    12,    13,    14,    15,    20,    21,    22,    78,
      77,    74,    45,    23,    74,    31,    77,    72,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      16,    77,    42,    43,    44,    45,    46,    47,    48,    35,
      50,    51,    52,    16,    54,    55,    56,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    67,    77,    74,
      78,    71,     1,    73,     3,     4,     5,     6,    74,    79,
       9,    81,    11,    12,    13,    14,    15,    20,    21,    22,
      73,    78,    74,    25,    23,    24,     4,    26,    72,     4,
       4,    66,    31,    32,    33,    34,    72,    36,    37,    38,
      78,    72,    76,    42,    43,    44,    45,    46,    47,    48,
      49,    50,    51,    52,    53,    54,    55,    56,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    67,    74,
      74,    78,    71,    72,    73,   393,    75,    76,   417,     1,
      79,     3,     4,     5,     6,    80,   115,     9,     4,    11,
      12,    13,    14,    15,    20,    21,    22,   277,    74,   184,
     334,    23,    24,   263,    26,    27,    28,    36,   211,    31,
      32,    33,    34,   185,    36,    37,    38,   143,   106,   192,
      42,    43,    44,    45,    46,    47,    48,   106,    50,    51,
      52,   264,    54,    55,    56,    -1,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    67,    -1,    -1,    -1,    71,
      72,    73,    -1,    75,    76,    -1,     1,    79,     3,     4,
       5,     6,    -1,    -1,     9,    -1,    11,    12,    13,    14,
      15,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    23,    24,
      -1,    26,    -1,    -1,    -1,    -1,    31,    32,    33,    34,
      -1,    36,    37,    38,    -1,    -1,    -1,    42,    43,    44,
      45,    46,    47,    48,    -1,    50,    51,    52,    -1,    54,
      55,    56,    -1,    -1,    17,    18,    19,    20,    21,    22,
      -1,    -1,    67,    -1,    -1,    -1,    71,    72,    73,    -1,
      75,    -1,    -1,     1,    79,     3,     4,     5,     6,    -1,
      -1,     9,    -1,    11,    12,    13,    14,    15,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    23,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    -1,    -1,
      -1,    74,    -1,    -1,    42,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    52,    53,    54,    55,    56,    17,
      18,    19,    20,    21,    22,    -1,    -1,    -1,    -1,    67,
      68,    -1,    -1,    71,     1,    73,     3,     4,     5,     6,
      -1,    79,     9,    -1,    11,    12,    13,    14,    15,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    23,    -1,    -1,    -1,
      -1,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    -1,    -1,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    52,    53,    54,    55,    56,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    17,    18,
      67,    20,    21,    22,    71,    72,    73,    -1,    -1,    -1,
      -1,     1,    79,     3,     4,     5,     6,    -1,    -1,     9,
      -1,    11,    12,    13,    14,    15,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    23,    -1,    -1,    -1,    -1,    -1,    29,
      -1,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    42,    43,    44,    45,    46,    47,    48,    -1,
      50,    51,    52,    -1,    54,    55,    56,    17,    -1,    -1,
      20,    21,    22,    -1,    -1,    65,    -1,    67,    -1,    -1,
      -1,    71,     1,    73,     3,     4,     5,     6,    -1,    79,
       9,    -1,    11,    12,    13,    14,    15,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    23,    -1,    -1,    -1,    -1,    -1,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    -1,    -1,    42,    43,    44,    45,    46,    47,    48,
      -1,    50,    51,    52,    -1,    54,    55,    56,    -1,    -1,
      -1,    -1,    20,    21,    22,    -1,    -1,    -1,    67,    20,
      21,    22,    71,    -1,    73,    74,    -1,    76,    -1,     1,
      79,     3,     4,     5,     6,    -1,    -1,     9,    -1,    11,
      12,    13,    14,    15,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    23,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    -1,    65,    66,    67,    68,    69,    70,
      42,    43,    44,    45,    46,    47,    48,    -1,    50,    51,
      52,    -1,    54,    55,    56,    -1,    -1,    -1,    -1,    20,
      21,    22,    -1,    -1,    -1,    67,    20,    21,    22,    71,
      -1,    73,    -1,    -1,    76,    -1,     1,    79,     3,     4,
       5,     6,    -1,    -1,     9,    -1,    11,    12,    13,    14,
      15,    20,    21,    22,    -1,    -1,    -1,    -1,    23,    60,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      -1,    65,    66,    67,    68,    69,    70,    42,    43,    44,
      45,    46,    47,    48,    -1,    50,    51,    52,    -1,    54,
      55,    56,    20,    21,    63,    64,    65,    66,    67,    68,
      69,    70,    67,    -1,    -1,    -1,    71,    -1,    73,    74,
      -1,    -1,    -1,     1,    79,     3,     4,     5,     6,    -1,
      -1,     9,    -1,    11,    12,    13,    14,    15,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    23,    -1,    -1,    66,    67,
      68,    69,    70,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    42,    43,    44,    45,    46,    47,
      48,    -1,    50,    51,    52,    -1,    54,    55,    56,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    67,
      68,    -1,    -1,    71,     1,    73,     3,     4,     5,     6,
      -1,    79,     9,    -1,    11,    12,    13,    14,    15,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    23,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    42,    43,    44,    45,    46,
      47,    48,    -1,    50,    51,    52,    -1,    54,    55,    56,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      67,    -1,    -1,    -1,    71,    72,    73,    -1,    -1,    -1,
      -1,     1,    79,     3,     4,     5,     6,    -1,    -1,     9,
      -1,    11,    12,    13,    14,    15,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    23,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    42,    43,    44,    45,    46,    47,    48,    -1,
      50,    51,    52,    -1,    54,    55,    56,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    67,    -1,    -1,
      -1,    71,    72,    73,    -1,    -1,    -1,    -1,     1,    79,
       3,     4,     5,     6,    -1,    -1,     9,    -1,    11,    12,
      13,    14,    15,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      23,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    42,
      43,    44,    45,    46,    47,    48,    -1,    50,    51,    52,
      -1,    54,    55,    56,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    67,    -1,    -1,    -1,    71,    -1,
      73,    74,    -1,    -1,    -1,     1,    79,     3,     4,     5,
       6,    -1,    -1,     9,    -1,    11,    12,    13,    14,    15,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    23,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    42,    43,    44,    45,
      46,    47,    48,    -1,    50,    51,    52,    -1,    54,    55,
      56,    17,    18,    19,    20,    21,    22,    -1,    -1,    -1,
      -1,    67,    -1,    -1,    -1,    71,    -1,    73,    -1,    -1,
      -1,    -1,    -1,    79,    17,    18,    19,    20,    21,    22,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    17,    18,    19,    20,    21,
      22,    -1,    -1,    -1,    -1,    81,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    -1,     7,
       8,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    17,
      18,    19,    20,    21,    22,    -1,    -1,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    17,
      18,    19,    20,    21,    22,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    17,    18,    19,    20,    21,    22,    -1,
      -1,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    17,    18,    19,    20,    21,    22,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    -1,    -1,    -1,
      -1,    -1,    -1,    77,    -1,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    -1,    -1,    -1,
      -1,    -1,    -1,    77
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,    88,    89,     0,    10,    91,    92,   130,   131,   138,
     139,   151,   152,   139,    72,    90,   132,    68,   146,   161,
     162,     9,    41,    53,    78,   140,   141,   142,   143,    53,
      76,   141,    11,    12,   147,    72,    77,     3,    73,   178,
     179,    11,    12,   147,    49,    11,    12,   133,    16,    93,
     146,   161,   179,     3,    66,    72,    75,   134,   135,   146,
       1,     4,     5,     6,     9,    11,    12,    13,    14,    15,
      23,    42,    43,    44,    45,    46,    47,    48,    50,    51,
      52,    54,    55,    56,    67,    71,    73,    79,   112,   113,
     114,   116,   117,   118,   119,   120,   121,   145,   147,   149,
     150,   163,   164,   173,   174,   175,   177,   178,   180,   181,
      73,   147,    74,   179,    72,    77,   147,    16,   112,    42,
      73,   115,    42,    73,   113,   114,   113,   112,   147,   112,
     166,   167,   168,   112,   165,   169,   170,   111,   112,   149,
      73,    86,    73,    86,    73,   115,    73,    75,   105,   112,
     112,     9,    68,   111,   141,    73,    17,    18,    19,    20,
      21,    22,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    14,    15,    16,    39,    40,    80,
     112,    42,   115,   115,    73,    77,    78,   113,   174,   175,
      11,    12,   141,   144,   148,   153,   154,   155,   134,   112,
       7,     8,   176,   147,   168,    54,   147,    30,    77,    76,
      78,    77,    81,    77,    78,   112,    73,   105,   172,   112,
     172,    53,   168,   111,    85,   111,    74,   146,    87,   112,
     112,   112,   112,   112,   112,   112,   112,   112,   112,   112,
     112,   112,   112,   112,   112,   112,   112,   112,   147,   147,
      29,    65,   111,   147,   168,   168,   153,   167,    74,   173,
     146,    74,    30,    77,   112,    74,   166,    74,   112,   165,
      74,   112,    74,    77,   111,    77,    11,    12,    74,    74,
       1,    24,    26,    31,    32,    33,    34,    36,    37,    38,
      72,    96,    97,    98,   100,   101,   102,   103,   104,   105,
     106,   107,   108,   111,   122,   141,    74,    74,   111,    78,
     115,    65,   111,    29,    81,    74,    74,    74,    77,    78,
     148,    94,   155,   176,   112,    74,   112,   137,   137,    72,
      73,    73,    73,    83,    73,    73,    72,    72,    72,   111,
     106,    76,   146,   157,   158,   106,    72,    75,   115,    74,
     112,   168,   111,    29,    81,    65,    81,   111,   115,   105,
      74,    78,   156,     1,    72,    95,   105,    77,   171,    77,
      74,    77,    74,   106,   111,   111,   111,    96,   111,   126,
     127,   144,   159,   160,    11,    12,   128,   129,   159,    72,
     148,    72,    77,   110,   168,    74,    81,    65,    81,   111,
     112,   111,    81,   168,    45,   113,    74,   112,   136,   147,
      74,    74,    74,    31,    72,   146,    16,    77,    35,    16,
     157,    27,    28,   109,   124,   141,    74,   111,   112,    81,
      81,    81,    74,   111,   171,   171,    78,    96,    83,    73,
     126,   148,   112,   128,   112,   112,     4,    23,    29,    67,
      71,    73,   125,   179,   182,    78,   157,    96,   123,   124,
      81,    81,    78,    74,   112,    25,    99,    96,   111,    72,
      74,     4,   125,     4,     4,   182,    29,    78,    20,    21,
      22,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    72,   123,    76,   123,    74,    96,    74,   126,
      84,    78,    74,    78,   125,    73,   182,   182,   182,   182,
     182,   182,   182,   182,   182,   182,   182,   182,   182,   182,
      72,    74,    96,    78,    83,    96
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    82,    83,    84,    85,    86,    87,    88,    89,    89,
      90,    90,    91,    91,    91,    91,    91,    93,    94,    92,
      95,    95,    95,    96,    96,    96,    96,    96,    96,    96,
      96,    96,    96,    96,    96,    97,    97,    98,    99,    99,
     100,   101,   102,   103,   104,   105,   106,   106,   106,   106,
     107,   108,   109,   110,   110,   111,   111,   112,   112,   112,
     112,   112,   112,   112,   112,   112,   112,   112,   112,   112,
     112,   112,   112,   112,   112,   112,   112,   112,   112,   112,
     112,   112,   112,   112,   112,   112,   112,   112,   112,   112,
     112,   112,   113,   114,   114,   114,   114,   114,   114,   114,
     114,   114,   114,   114,   114,   114,   114,   114,   114,   114,
     114,   114,   114,   114,   114,   114,   114,   114,   114,   114,
     114,   115,   116,   116,   116,   116,   116,   116,   116,   116,
     116,   117,   118,   119,   120,   121,   121,   122,   123,   123,
     123,   124,   124,   124,   124,   124,   125,   125,   126,   126,
     127,   127,   128,   128,   128,   129,   129,   130,   131,   132,
     133,   132,   134,   134,   135,   136,   137,   137,   138,   139,
     139,   140,   140,   141,   141,   142,   142,   143,   143,   143,
     144,   144,   145,   146,   146,   147,   147,   148,   148,   149,
     149,   150,   150,   150,   150,   151,   152,   153,   153,   153,
     154,   154,   155,   155,   155,   156,   156,   157,   157,   158,
     158,   159,   160,   161,   161,   162,   162,   163,   164,   164,
     165,   166,   166,   167,   167,   168,   168,   168,   169,   169,
     170,   170,   170,   171,   171,   172,   172,   173,   174,   175,
     176,   176,   177,   177,   177,   177,   178,   178,   179,   179,
     179,   180,   181,   182,   182,   182,   182,   182,   182,   182,
     182,   182,   182,   182,   182,   182,   182,   182,   182,   182,
     182,   182
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     0,     0,     0,     0,     1,     3,     0,
       0,     1,     1,     3,     1,     1,     1,     0,     0,     9,
       1,     1,     1,     2,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     2,     2,     2,     3,     6,     0,     2,
       6,     8,    10,     8,     6,     4,     0,     2,     2,     3,
       1,     3,     1,     0,     4,     1,     3,     2,     3,     3,
       5,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     3,     1,
       1,     5,     3,     3,     4,     5,     6,     7,     8,     7,
       5,     6,     6,     8,     7,     5,     3,     5,     4,     4,
       4,     1,     4,     4,     6,     6,     4,     4,     7,     6,
       7,     7,     9,     3,     3,     2,     4,     4,     2,     2,
       0,     3,     5,     4,     4,     2,     1,     1,     0,     1,
       1,     1,     1,     1,     1,     1,     3,     3,     4,     0,
       0,     5,     1,     3,     2,     3,     0,     3,     2,     0,
       2,     1,     0,     1,     2,     1,     0,     1,     2,     2,
       1,     2,     4,     0,     1,     1,     1,     1,     1,     3,
       3,     1,     2,     3,     3,     4,     2,     0,     1,     2,
       1,     3,     2,     4,     1,     0,     5,     1,     3,     2,
       4,     3,     3,     1,     3,     2,     4,     1,     1,     2,
       3,     1,     2,     1,     3,     0,     1,     2,     1,     3,
       0,     1,     2,     0,     3,     1,     3,     1,     1,     3,
       1,     3,     1,     1,     2,     2,     1,     2,     1,     3,
       3,     1,     1,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     1,     2,
       2,     2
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
  case 2: /* loop_start: %empty  */
#line 217 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { (yyval.number) = rule_loop_open(); }
#line 2398 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 3: /* foreach_start: %empty  */
#line 218 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                      { (yyval.number) = rule_foreach_open(); }
#line 2404 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 4: /* block_start: %empty  */
#line 219 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { (yyval.number) = rule_block_open(); }
#line 2410 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 5: /* special_context_start: %empty  */
#line 220 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                              { (yyval.number) = rule_special_context_open(); }
#line 2416 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 6: /* dollar_start: %empty  */
#line 221 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                     { (yyval.contextp) = rule_dollar_open(); }
#line 2422 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 7: /* all: program  */
#line 230 "$REPO_ROOT$/src/compiler/internal/grammar.y"
           { rule_program((yyvsp[0].node)); }
#line 2428 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 8: /* program: program def opt_semicolon  */
#line 235 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_program_append(&(yyval.node), (yyvsp[-2].node), (yyvsp[-1].node)); }
#line 2434 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 9: /* program: %empty  */
#line 236 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { (yyval.node) = 0; }
#line 2440 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 11: /* opt_semicolon: ';'  */
#line 242 "$REPO_ROOT$/src/compiler/internal/grammar.y"
         { rule_opt_semicolon(); }
#line 2446 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 13: /* def: type name_list ';'  */
#line 254 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { rule_def_global_var((yyvsp[-2].number)); (yyval.node) = 0; }
#line 2452 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 17: /* @1: %empty  */
#line 274 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.number) = rule_func_type((yyvsp[-2].number), (yyvsp[-1].number), (yyvsp[0].string)); }
#line 2458 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 18: /* @2: %empty  */
#line 276 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.number) = rule_func_proto((yyvsp[-3].number), (yyvsp[-5].number), &(yyvsp[-4].string), (yyvsp[-1].argument)); }
#line 2464 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 19: /* function: type optional_star identifier @1 '(' argument ')' @2 block_or_semi  */
#line 278 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_func(&(yyval.node), (yyvsp[-5].number), (yyvsp[-7].number), (yyvsp[-6].string), (yyvsp[-3].argument), &(yyvsp[-1].number), &(yyvsp[0].node)); }
#line 2470 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 20: /* block_or_semi: block  */
#line 283 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.node) = rule_block_or_semi((yyvsp[0].decl).node); }
#line 2476 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 21: /* block_or_semi: ';'  */
#line 284 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.node) = 0; }
#line 2482 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 22: /* block_or_semi: error  */
#line 285 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.node) = 0; }
#line 2488 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 23: /* statement: comma_expr ';'  */
#line 295 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                         { (yyval.node) = rule_statement_expr((yyvsp[-1].node)); }
#line 2494 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 27: /* statement: stmt_for  */
#line 299 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                         { (yyval.node) = rule_statement_compound_stmt((yyvsp[0].decl)); }
#line 2500 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 28: /* statement: stmt_foreach  */
#line 300 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                         { (yyval.node) = rule_statement_compound_stmt((yyvsp[0].decl)); }
#line 2506 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 31: /* statement: block  */
#line 303 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                         { (yyval.node) = rule_statement_compound_stmt((yyvsp[0].decl)); }
#line 2512 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 32: /* statement: ';'  */
#line 304 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                         { (yyval.node) = 0; }
#line 2518 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 33: /* statement: L_BREAK ';'  */
#line 305 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                         { (yyval.node) = rule_statement_break(); }
#line 2524 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 34: /* statement: L_CONTINUE ';'  */
#line 306 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                         { (yyval.node) = rule_statement_continue(); }
#line 2530 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 35: /* stmt_return: L_RETURN ';'  */
#line 312 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_return_void(&(yyval.node)); }
#line 2536 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 36: /* stmt_return: L_RETURN comma_expr ';'  */
#line 313 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_return_expr(&(yyval.node), (yyvsp[-1].node)); }
#line 2542 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 37: /* stmt_cond: L_IF '(' comma_expr ')' statement optional_else_part  */
#line 319 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_cond(&(yyval.node), (yyvsp[-3].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 2548 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 38: /* optional_else_part: %empty  */
#line 323 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                { (yyval.node) = 0; }
#line 2554 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 39: /* optional_else_part: L_ELSE statement  */
#line 324 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                 { (yyval.node) = (yyvsp[0].node); }
#line 2560 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 40: /* stmt_while: L_WHILE '(' comma_expr ')' loop_start statement  */
#line 330 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_while(&(yyval.node), (yyvsp[-3].node), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 2566 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 41: /* stmt_do: L_DO loop_start statement L_WHILE '(' comma_expr ')' ';'  */
#line 336 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_do(&(yyval.node), (yyvsp[-5].node), (yyvsp[-2].node), (yyvsp[-6].number)); }
#line 2572 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 42: /* stmt_for: L_FOR '(' for_init ';' for_expr ';' for_expr ')' loop_start statement  */
#line 342 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_for(&(yyval.decl), &(yyvsp[-7].decl), (yyvsp[-5].node), (yyvsp[-3].node), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 2578 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 43: /* stmt_foreach: L_FOREACH '(' foreach_vars L_IN expr ')' foreach_start statement  */
#line 348 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_foreach(&(yyval.decl), &(yyvsp[-5].decl), (yyvsp[-3].node), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 2584 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 44: /* stmt_switch: switch_header '{' local_declarations case switch_block '}'  */
#line 354 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_switch(&(yyval.node), (yyvsp[-5].switch_header).expr, &(yyvsp[-3].decl), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[-5].switch_header).saved_context, (yyvsp[-5].switch_header).saved_cases_size); }
#line 2590 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 45: /* block: '{' block_start statements '}'  */
#line 366 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_block(&(yyval.decl), (yyvsp[-1].decl).node, (yyvsp[-2].number)); }
#line 2596 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 46: /* statements: %empty  */
#line 372 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_block_statements_empty(&(yyval.decl)); }
#line 2602 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 47: /* statements: statement statements  */
#line 374 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_block_statements_stmt(&(yyval.decl), (yyvsp[-1].node), &(yyvsp[0].decl)); }
#line 2608 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 48: /* statements: local_declaration_statement statements  */
#line 376 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_block_statements_decl(&(yyval.decl), &(yyvsp[-1].decl), &(yyvsp[0].decl)); }
#line 2614 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 49: /* statements: error ';' statements  */
#line 378 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_block_statements_error(&(yyval.decl), &(yyvsp[0].decl)); }
#line 2620 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 50: /* local_decl_statement_header: basic_type  */
#line 383 "$REPO_ROOT$/src/compiler/internal/grammar.y"
              { rule_local_declaration_statement_set_type((yyvsp[0].number)); (yyval.number) = (yyvsp[0].number); }
#line 2626 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 51: /* local_declaration_statement: local_decl_statement_header local_name_list ';'  */
#line 388 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_local_declaration_statement(&(yyval.decl), &(yyvsp[-1].decl)); }
#line 2632 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 52: /* local_decl_header: basic_type  */
#line 393 "$REPO_ROOT$/src/compiler/internal/grammar.y"
              { rule_local_declarations_set_type((yyvsp[0].number)); (yyval.number) = (yyvsp[0].number); }
#line 2638 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 53: /* local_declarations: %empty  */
#line 398 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.decl).node = 0; (yyval.decl).num = 0; }
#line 2644 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 54: /* local_declarations: local_declarations local_decl_header local_name_list ';'  */
#line 400 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_local_declarations(&(yyval.decl), &(yyvsp[-3].decl), &(yyvsp[-1].decl)); }
#line 2650 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 56: /* comma_expr: comma_expr ',' expr  */
#line 419 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                { rule_comma_expr(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2656 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 57: /* expr: ref lvalue  */
#line 423 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_expr_ref(&(yyval.node), (yyvsp[0].node)); }
#line 2662 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 58: /* expr: lvalue L_ASSIGN expr  */
#line 424 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_expr_assign(&(yyval.node), (yyvsp[-2].node), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 2668 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 59: /* expr: error L_ASSIGN expr  */
#line 425 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_expr_assign_error(&(yyval.node), (yyvsp[0].node)); }
#line 2674 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 60: /* expr: expr '?' expr ':' expr  */
#line 427 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                            { rule_expr_ternary(&(yyval.node), (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2680 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 61: /* expr: expr L_QUESTION_QUESTION expr  */
#line 428 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                { rule_expr_nullish(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2686 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 62: /* expr: expr L_LOR expr  */
#line 429 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                { rule_expr_lor(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2692 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 63: /* expr: expr L_LAND expr  */
#line 430 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                { rule_expr_land(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2698 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 64: /* expr: expr '|' expr  */
#line 432 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                              { rule_expr_or(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2704 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 65: /* expr: expr '^' expr  */
#line 433 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                              { rule_expr_xor(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2710 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 66: /* expr: expr '&' expr  */
#line 434 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                              { rule_expr_and(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2716 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 67: /* expr: expr L_EQ expr  */
#line 436 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { rule_expr_eq(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2722 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 68: /* expr: expr L_NE expr  */
#line 437 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { rule_expr_ne(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2728 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 69: /* expr: expr L_ORDER expr  */
#line 438 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { rule_expr_order(&(yyval.node), (yyvsp[-2].node), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 2734 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 70: /* expr: expr '<' expr  */
#line 439 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { rule_expr_lt(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2740 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 71: /* expr: expr L_LSH expr  */
#line 441 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                               { rule_expr_lsh(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2746 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 72: /* expr: expr L_RSH expr  */
#line 442 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                               { rule_expr_rsh(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2752 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 73: /* expr: expr '+' expr  */
#line 444 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_expr_add(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2758 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 74: /* expr: expr '-' expr  */
#line 445 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_expr_sub(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2764 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 75: /* expr: expr '*' expr  */
#line 446 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_expr_mul(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2770 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 76: /* expr: expr '%' expr  */
#line 447 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_expr_mod(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2776 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 77: /* expr: expr '/' expr  */
#line 448 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_expr_div(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2782 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 78: /* expr: cast expr  */
#line 450 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                    { rule_expr_cast(&(yyval.node), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 2788 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 79: /* expr: L_INC lvalue  */
#line 451 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                               { rule_expr_pre_inc(&(yyval.node), (yyvsp[0].node)); }
#line 2794 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 80: /* expr: L_DEC lvalue  */
#line 452 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                               { rule_expr_pre_dec(&(yyval.node), (yyvsp[0].node)); }
#line 2800 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 81: /* expr: L_NOT expr  */
#line 453 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                    { rule_expr_not(&(yyval.node), (yyvsp[0].node)); }
#line 2806 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 82: /* expr: '~' expr  */
#line 454 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                    { rule_expr_compl(&(yyval.node), (yyvsp[0].node)); }
#line 2812 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 83: /* expr: '-' expr  */
#line 455 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                    { rule_expr_neg(&(yyval.node), (yyvsp[0].node)); }
#line 2818 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 84: /* expr: lvalue L_INC  */
#line 457 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_expr_post_inc(&(yyval.node), (yyvsp[-1].node)); }
#line 2824 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 85: /* expr: lvalue L_DEC  */
#line 458 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_expr_post_dec(&(yyval.node), (yyvsp[-1].node)); }
#line 2830 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 92: /* lvalue: primary_expr  */
#line 470 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                { (yyval.node) = rule_lvalue((yyvsp[0].node)); }
#line 2836 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 94: /* primary_expr: L_DEFINED_NAME  */
#line 480 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                     { rule_primary_expr_defined_name(&(yyval.node), (yyvsp[0].ihe)); }
#line 2842 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 95: /* primary_expr: L_IDENTIFIER  */
#line 481 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                     { rule_primary_expr_identifier(&(yyval.node), (yyvsp[0].string)); }
#line 2848 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 96: /* primary_expr: L_PARAMETER  */
#line 482 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                     { rule_primary_expr_parameter(&(yyval.node), (yyvsp[0].number)); }
#line 2854 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 98: /* primary_expr: '(' comma_expr ')'  */
#line 484 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                     { (yyval.node) = (yyvsp[-1].node); }
#line 2860 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 101: /* primary_expr: '$' '(' dollar_start comma_expr ')'  */
#line 490 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_dollar_expr(&(yyval.node), (yyvsp[-2].contextp), (yyvsp[-1].node)); }
#line 2866 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 102: /* primary_expr: primary_expr L_ARROW identifier  */
#line 493 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                 { rule_primary_expr_member_arrow(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].string)); }
#line 2872 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 103: /* primary_expr: primary_expr L_DOT identifier  */
#line 494 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                 { rule_primary_expr_member_dot(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].string)); }
#line 2878 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 104: /* primary_expr: primary_expr '[' comma_expr ']'  */
#line 499 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_index(&(yyval.node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 2884 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 105: /* primary_expr: primary_expr '[' '<' comma_expr ']'  */
#line 501 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_index_r(&(yyval.node), (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 2890 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 106: /* primary_expr: primary_expr '[' comma_expr L_RANGE comma_expr ']'  */
#line 503 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_nn(&(yyval.node), (yyvsp[-5].node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 2896 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 107: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE comma_expr ']'  */
#line 505 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_rn(&(yyval.node), (yyvsp[-6].node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 2902 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 108: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE '<' comma_expr ']'  */
#line 507 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_rr(&(yyval.node), (yyvsp[-7].node), (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 2908 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 109: /* primary_expr: primary_expr '[' comma_expr L_RANGE '<' comma_expr ']'  */
#line 509 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_nr(&(yyval.node), (yyvsp[-6].node), (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 2914 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 110: /* primary_expr: primary_expr '[' comma_expr L_RANGE ']'  */
#line 511 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_ne(&(yyval.node), (yyvsp[-4].node), (yyvsp[-2].node)); }
#line 2920 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 111: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE ']'  */
#line 513 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_re(&(yyval.node), (yyvsp[-5].node), (yyvsp[-2].node)); }
#line 2926 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 112: /* primary_expr: primary_expr '[' L_RANGE '<' comma_expr ']'  */
#line 515 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_nr(&(yyval.node), (yyvsp[-5].node), 0, (yyvsp[-1].node)); }
#line 2932 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 113: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE '<' expr ']'  */
#line 518 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_rr(&(yyval.node), (yyvsp[-7].node), (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 2938 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 114: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE expr ']'  */
#line 520 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_rn(&(yyval.node), (yyvsp[-6].node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 2944 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 115: /* primary_expr: lambda_return_type '(' argument ')' block  */
#line 525 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_anon_func(&(yyval.node), &(yyvsp[-4].func_block), &(yyvsp[-2].argument), &(yyvsp[0].decl)); }
#line 2950 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 116: /* primary_expr: functional_open ':' ')'  */
#line 532 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_functional_1(&(yyval.node), (yyvsp[-2].number)); }
#line 2956 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 117: /* primary_expr: functional_open ',' arg_list ':' ')'  */
#line 534 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_functional_2(&(yyval.node), (yyvsp[-4].number), (yyvsp[-2].node)); }
#line 2962 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 118: /* primary_expr: L_FUNCTION_OPEN comma_expr ':' ')'  */
#line 536 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_functional_3(&(yyval.node), (yyvsp[-2].node)); }
#line 2968 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 119: /* primary_expr: L_MAPPING_OPEN opt_pair_list ']' ')'  */
#line 539 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { rule_primary_expr_mapping(&(yyval.node), (yyvsp[-2].node)); }
#line 2974 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 120: /* primary_expr: L_ARRAY_OPEN opt_arg_list '}' ')'  */
#line 540 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { rule_primary_expr_array(&(yyval.node), (yyvsp[-2].node)); }
#line 2980 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 121: /* call_open: '('  */
#line 550 "$REPO_ROOT$/src/compiler/internal/grammar.y"
       { rule_call_open(&(yyval.call_open).saved_context, &(yyval.call_open).saved_refs); }
#line 2986 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 122: /* function_call: efun_override call_open opt_arg_list ')'  */
#line 564 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_efun(&(yyval.node), (yyvsp[-3].number), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 2992 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 123: /* function_call: L_NEW call_open opt_arg_list ')'  */
#line 566 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_new(&(yyval.node), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 2998 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 124: /* function_call: L_NEW '(' L_CLASS L_DEFINED_NAME opt_class_init ')'  */
#line 568 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_new_class(&(yyval.node), (yyvsp[-2].ihe), (yyvsp[-1].node)); }
#line 3004 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 125: /* function_call: L_NEW '(' L_CLASS L_IDENTIFIER opt_class_init ')'  */
#line 570 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_new_class_undef(&(yyval.node), (yyvsp[-2].string), (yyvsp[-1].node)); }
#line 3010 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 126: /* function_call: L_DEFINED_NAME call_open opt_arg_list ')'  */
#line 572 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_defined_name(&(yyval.node), (yyvsp[-3].ihe), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 3016 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 127: /* function_call: function_name call_open opt_arg_list ')'  */
#line 574 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_name(&(yyval.node), (yyvsp[-3].string), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 3022 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 128: /* function_call: primary_expr '[' comma_expr ']' call_open opt_arg_list ')'  */
#line 576 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_indexed(&(yyval.node), (yyvsp[-6].node), (yyvsp[-4].node), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 3028 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 129: /* function_call: primary_expr L_ARROW identifier call_open opt_arg_list ')'  */
#line 578 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_arrow(&(yyval.node), (yyvsp[-5].node), (yyvsp[-3].string), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 3034 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 130: /* function_call: '(' '*' comma_expr ')' call_open opt_arg_list ')'  */
#line 580 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_star(&(yyval.node), (yyvsp[-4].node), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 3040 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 131: /* sscanf: L_SSCANF '(' expr ',' expr lvalue_list ')'  */
#line 591 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_sscanf(&(yyval.node), (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[-1].node)); }
#line 3046 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 132: /* parse_command: L_PARSE_COMMAND '(' expr ',' expr ',' expr lvalue_list ')'  */
#line 597 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_parse_command(&(yyval.node), (yyvsp[-6].node), (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[-1].node)); }
#line 3052 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 133: /* catch: L_CATCH special_context_start expr_or_block  */
#line 603 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_catch(&(yyval.node), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 3058 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 134: /* time_expression: L_TIME_EXPRESSION special_context_start expr_or_block  */
#line 609 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_time_expression(&(yyval.node), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 3064 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 135: /* tree: L_TREE block  */
#line 615 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_tree_block(&(yyval.node), (yyvsp[0].decl).node); }
#line 3070 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 136: /* tree: L_TREE '(' comma_expr ')'  */
#line 617 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_tree_expr(&(yyval.node), (yyvsp[-1].node)); }
#line 3076 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 137: /* switch_header: L_SWITCH '(' comma_expr ')'  */
#line 628 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.switch_header).expr = (yyvsp[-1].node); rule_switch_pre(&(yyval.switch_header).saved_context, &(yyval.switch_header).saved_cases_size); }
#line 3082 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 138: /* switch_block: case switch_block  */
#line 633 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_switch_block_case(&(yyval.node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 3088 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 139: /* switch_block: statement switch_block  */
#line 634 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { rule_switch_block_stmt(&(yyval.node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 3094 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 140: /* switch_block: %empty  */
#line 635 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_switch_block_empty(&(yyval.node)); }
#line 3100 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 141: /* case: L_CASE case_label ':'  */
#line 642 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_case_single(&(yyval.node), (yyvsp[-1].node)); }
#line 3106 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 142: /* case: L_CASE case_label L_RANGE case_label ':'  */
#line 644 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_case_range(&(yyval.node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 3112 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 143: /* case: L_CASE case_label L_RANGE ':'  */
#line 646 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_case_range_from(&(yyval.node), (yyvsp[-2].node)); }
#line 3118 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 144: /* case: L_CASE L_RANGE case_label ':'  */
#line 648 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_case_range_to(&(yyval.node), (yyvsp[-1].node)); }
#line 3124 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 145: /* case: L_DEFAULT ':'  */
#line 650 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_case_default(&(yyval.node)); }
#line 3130 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 146: /* case_label: constant  */
#line 656 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_case_label_constant(&(yyval.node), (yyvsp[0].number)); }
#line 3136 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 147: /* case_label: string_const  */
#line 657 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_case_label_string(&(yyval.node), (yyvsp[0].string)); }
#line 3142 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 148: /* for_expr: %empty  */
#line 667 "$REPO_ROOT$/src/compiler/internal/grammar.y"
              { (yyval.node) = 0; }
#line 3148 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 150: /* for_init: for_expr  */
#line 674 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_for_init_expr(&(yyval.decl), (yyvsp[0].node)); }
#line 3154 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 151: /* for_init: single_new_local_def_with_init  */
#line 676 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_for_init_local(&(yyval.decl), (yyvsp[0].node)); }
#line 3160 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 152: /* foreach_var: L_DEFINED_NAME  */
#line 681 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                          { rule_foreach_var_defined(&(yyval.decl), (yyvsp[0].ihe)); }
#line 3166 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 153: /* foreach_var: single_new_local_def  */
#line 682 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                          { rule_foreach_var_new_local(&(yyval.decl), (yyvsp[0].number)); }
#line 3172 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 154: /* foreach_var: L_IDENTIFIER  */
#line 683 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                          { rule_foreach_var_identifier(&(yyval.decl), (yyvsp[0].string)); }
#line 3178 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 155: /* foreach_vars: foreach_var  */
#line 689 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_foreach_vars_single(&(yyval.decl), &(yyvsp[0].decl)); }
#line 3184 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 156: /* foreach_vars: foreach_var ',' foreach_var  */
#line 691 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_foreach_vars_double(&(yyval.decl), &(yyvsp[-2].decl), &(yyvsp[0].decl)); }
#line 3190 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 157: /* type_decl: class_header member_list '}'  */
#line 702 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_define_class_members((yyvsp[-2].class_header).ihe, (yyvsp[-2].class_header).classname_index); (yyval.node) = 0; }
#line 3196 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 158: /* class_header: type_modifier_list L_CLASS identifier '{'  */
#line 708 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.class_header).ihe = rule_define_class(&(yyval.class_header).classname_index, (yyvsp[-1].string)); }
#line 3202 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 160: /* $@3: %empty  */
#line 714 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                           { rule_member_list_set_type((yyvsp[0].number)); }
#line 3208 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 164: /* member_name: optional_star identifier  */
#line 726 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_member_name((yyvsp[-1].number), (yyvsp[0].string)); }
#line 3214 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 165: /* class_init: identifier ':' expr  */
#line 731 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                       { (yyval.node) = rule_class_init((yyvsp[-2].string), (yyvsp[0].node)); }
#line 3220 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 166: /* opt_class_init: %empty  */
#line 736 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { (yyval.node) = rule_opt_class_init_empty(); }
#line 3226 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 167: /* opt_class_init: opt_class_init ',' class_init  */
#line 737 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                         { (yyval.node) = rule_opt_class_init((yyvsp[-2].node), (yyvsp[0].node)); }
#line 3232 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 168: /* type: type_modifier_list opt_basic_type  */
#line 749 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                     { (yyval.number) = rule_type((yyvsp[-1].number), (yyvsp[0].number)); }
#line 3238 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 169: /* type_modifier_list: %empty  */
#line 754 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                         { (yyval.number) = 0; }
#line 3244 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 170: /* type_modifier_list: L_TYPE_MODIFIER type_modifier_list  */
#line 755 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                               { (yyval.number) = rule_type_modifier_list((yyvsp[-1].number), (yyvsp[0].number)); }
#line 3250 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 172: /* opt_basic_type: %empty  */
#line 761 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            { (yyval.number) = rule_opt_basic_type_empty(); }
#line 3256 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 174: /* basic_type: opt_atomic_type L_ARRAY  */
#line 767 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { (yyval.number) = (yyvsp[-1].number) | TYPE_MOD_ARRAY; }
#line 3262 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 176: /* opt_atomic_type: %empty  */
#line 773 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            { (yyval.number) = rule_opt_basic_type_empty(); }
#line 3268 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 178: /* atomic_type: L_CLASS L_DEFINED_NAME  */
#line 779 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { (yyval.number) = rule_atomic_type_class((yyvsp[0].ihe)); }
#line 3274 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 179: /* atomic_type: L_CLASS L_IDENTIFIER  */
#line 780 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { (yyval.number) = rule_atomic_type_class_identifier((yyvsp[0].string)); }
#line 3280 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 181: /* arg_type: basic_type ref  */
#line 786 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { (yyval.number) = (yyvsp[-1].number) | LOCAL_MOD_REF; }
#line 3286 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 182: /* cast: '(' basic_type optional_star ')'  */
#line 791 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                    { (yyval.number) = rule_cast((yyvsp[-2].number), (yyvsp[-1].number)); }
#line 3292 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 183: /* optional_star: %empty  */
#line 796 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.number) = 0; }
#line 3298 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 184: /* optional_star: '*'  */
#line 797 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.number) = TYPE_MOD_ARRAY; }
#line 3304 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 185: /* identifier: L_DEFINED_NAME  */
#line 807 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { (yyval.string) = rule_identifier_defined_name((yyvsp[0].ihe)); }
#line 3310 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 188: /* new_local_name: L_DEFINED_NAME  */
#line 814 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { (yyval.string) = rule_new_local_name_redefine((yyvsp[0].ihe)); }
#line 3316 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 189: /* efun_override: L_EFUN L_COLON_COLON identifier  */
#line 819 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { (yyval.number) = rule_efun_override((yyvsp[0].string)); }
#line 3322 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 190: /* efun_override: L_EFUN L_COLON_COLON L_NEW  */
#line 820 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { (yyval.number) = rule_efun_override_new(); }
#line 3328 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 192: /* function_name: L_COLON_COLON identifier  */
#line 831 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { (yyval.string) = rule_function_name_colon_colon((yyvsp[0].string)); }
#line 3334 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 193: /* function_name: L_BASIC_TYPE L_COLON_COLON identifier  */
#line 832 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { (yyval.string) = rule_function_name_type((yyvsp[-2].number), (yyvsp[0].string)); }
#line 3340 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 194: /* function_name: identifier L_COLON_COLON identifier  */
#line 833 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                    { (yyval.string) = rule_function_name_obj((yyvsp[-2].string), (yyvsp[0].string)); }
#line 3346 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 195: /* inheritance: type_modifier_list L_INHERIT string_const ';'  */
#line 839 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { if (rule_inheritence(&(yyval.node), (yyvsp[-3].number), (yyvsp[-1].string))) { YYACCEPT; } }
#line 3352 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 196: /* modifier_change: type_modifier_list ':'  */
#line 844 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                          { (yyval.node) = rule_modifier_change((yyvsp[-1].number)); }
#line 3358 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 197: /* argument: %empty  */
#line 855 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.argument).num_arg = 0; (yyval.argument).flags = 0; }
#line 3364 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 199: /* argument: argument_list L_DOT_DOT_DOT  */
#line 858 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_argument_varargs(&(yyval.argument), &(yyvsp[-1].argument)); }
#line 3370 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 200: /* argument_list: param_decl  */
#line 864 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_argument_list_single(&(yyval.argument), (yyvsp[0].number)); }
#line 3376 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 201: /* argument_list: argument_list ',' param_decl  */
#line 866 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_argument_list_multi(&(yyval.argument), &(yyvsp[-2].argument), (yyvsp[0].number)); }
#line 3382 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 202: /* param_decl: arg_type optional_star  */
#line 876 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.number) = rule_param_decl_typed((yyvsp[-1].number) | (yyvsp[0].number)); }
#line 3388 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 203: /* param_decl: arg_type optional_star new_local_name optional_default_arg_value  */
#line 878 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.number) = rule_param_decl_typed_name((yyvsp[-3].number) | (yyvsp[-2].number), (yyvsp[-1].string), (yyvsp[0].node)); }
#line 3394 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 204: /* param_decl: new_local_name  */
#line 880 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.number) = rule_param_decl_untyped_name((yyvsp[0].string)); }
#line 3400 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 205: /* optional_default_arg_value: %empty  */
#line 885 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                          { (yyval.node) = 0; }
#line 3406 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 206: /* optional_default_arg_value: ':' L_FUNCTION_OPEN comma_expr ':' ')'  */
#line 886 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                            { (yyval.node) = rule_default_arg_value((yyvsp[-2].node)); }
#line 3412 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 207: /* local_name_list: new_local_def  */
#line 892 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_local_name_list_single(&(yyval.decl), (yyvsp[0].node)); }
#line 3418 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 208: /* local_name_list: new_local_def ',' local_name_list  */
#line 894 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_local_name_list_multi(&(yyval.decl), (yyvsp[-2].node), &(yyvsp[0].decl)); }
#line 3424 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 209: /* new_local_def: optional_star new_local_name  */
#line 900 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.node) = rule_new_local_def((yyvsp[0].string), (yyvsp[-1].number)); }
#line 3430 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 210: /* new_local_def: optional_star new_local_name L_ASSIGN expr  */
#line 902 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.node) = rule_new_local_def_with_init((yyvsp[-2].string), (yyvsp[-3].number), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 3436 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 211: /* single_new_local_def: arg_type optional_star new_local_name  */
#line 908 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_single_new_local_def(&(yyval.number), (yyvsp[-2].number) | (yyvsp[-1].number), (yyvsp[0].string)); }
#line 3442 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 212: /* single_new_local_def_with_init: single_new_local_def L_ASSIGN expr  */
#line 914 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.node) = rule_single_new_local_def_with_init((yyvsp[-2].number), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 3448 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 215: /* new_name: optional_star identifier  */
#line 930 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                         { rule_new_name((yyvsp[-1].number), (yyvsp[0].string)); }
#line 3454 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 216: /* new_name: optional_star identifier L_ASSIGN expr  */
#line 931 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { rule_new_name_with_init((yyvsp[-3].number), (yyvsp[-2].string), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 3460 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 217: /* lambda_return_type: L_BASIC_TYPE  */
#line 942 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                { rule_lambda_return_type(&(yyval.func_block), (yyvsp[0].number)); }
#line 3466 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 219: /* functional_open: L_FUNCTION_OPEN efun_override  */
#line 951 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { (yyval.number) = rule_functional_open((yyvsp[0].number)); }
#line 3472 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 220: /* assoc_pair: expr ':' expr  */
#line 961 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_assoc_pair(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3478 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 221: /* spread_expr: expr  */
#line 966 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { rule_spread_expr_normal(&(yyval.node), (yyvsp[0].node)); }
#line 3484 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 222: /* spread_expr: expr L_DOT_DOT_DOT  */
#line 967 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { rule_spread_expr_dots(&(yyval.node), (yyvsp[-1].node)); }
#line 3490 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 223: /* arg_list: spread_expr  */
#line 973 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_arg_list_single(&(yyval.node), (yyvsp[0].node)); }
#line 3496 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 224: /* arg_list: arg_list ',' spread_expr  */
#line 975 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_arg_list_multi(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3502 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 225: /* opt_arg_list: %empty  */
#line 981 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_opt_arg_list_empty(&(yyval.node)); }
#line 3508 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 226: /* opt_arg_list: arg_list  */
#line 982 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_opt_arg_list(&(yyval.node), (yyvsp[0].node)); }
#line 3514 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 227: /* opt_arg_list: arg_list ','  */
#line 983 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_opt_arg_list(&(yyval.node), (yyvsp[-1].node)); }
#line 3520 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 228: /* pair_list: assoc_pair  */
#line 989 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_pair_list_single(&(yyval.node), (yyvsp[0].node)); }
#line 3526 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 229: /* pair_list: pair_list ',' assoc_pair  */
#line 991 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_pair_list_multi(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3532 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 230: /* opt_pair_list: %empty  */
#line 997 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { rule_opt_pair_list_empty(&(yyval.node)); }
#line 3538 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 231: /* opt_pair_list: pair_list  */
#line 998 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { rule_opt_pair_list(&(yyval.node), (yyvsp[0].node)); }
#line 3544 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 232: /* opt_pair_list: pair_list ','  */
#line 999 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { rule_opt_pair_list(&(yyval.node), (yyvsp[-1].node)); }
#line 3550 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 233: /* lvalue_list: %empty  */
#line 1004 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { (yyval.node) = rule_lvalue_list_empty(); }
#line 3556 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 234: /* lvalue_list: ',' lvalue lvalue_list  */
#line 1005 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.node) = rule_lvalue_list((yyvsp[-1].node), (yyvsp[0].node)); }
#line 3562 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 235: /* expr_or_block: block  */
#line 1010 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                         { (yyval.node) = rule_expr_or_block_block((yyvsp[0].decl)); }
#line 3568 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 236: /* expr_or_block: '(' comma_expr ')'  */
#line 1011 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                         { (yyval.node) = rule_expr_or_block_expr((yyvsp[-1].node)); }
#line 3574 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 238: /* string: string_literal  */
#line 1026 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_string(&(yyval.node), (yyvsp[0].string)); }
#line 3580 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 239: /* template_literal: L_TEMPLATE_HEAD expr template_parts  */
#line 1038 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                { rule_template_literal(&(yyval.node), (yyvsp[-2].string), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 3586 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 240: /* template_parts: L_TEMPLATE_TAIL  */
#line 1042 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                      { rule_template_parts_tail(&(yyval.node), (yyvsp[0].string)); }
#line 3592 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 241: /* template_parts: L_TEMPLATE_MIDDLE expr template_parts  */
#line 1043 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                       { rule_template_parts_middle(&(yyval.node), (yyvsp[-2].string), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 3598 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 244: /* string_like: string_like string  */
#line 1054 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                               { rule_string_like_concat(&(yyval.node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 3604 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 245: /* string_like: string_like template_literal  */
#line 1055 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                { rule_string_like_concat(&(yyval.node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 3610 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 247: /* string_literal: string_literal L_STRING  */
#line 1063 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { (yyval.string) = rule_string_literal_concat((yyvsp[-1].string), (yyvsp[0].string)); }
#line 3616 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 249: /* string_const: '(' string_const ')'  */
#line 1070 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                        { (yyval.string) = (yyvsp[-1].string); }
#line 3622 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 250: /* string_const: string_const '+' string_const  */
#line 1071 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                { (yyval.string) = rule_string_literal_concat((yyvsp[-2].string), (yyvsp[0].string)); }
#line 3628 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 251: /* number: L_NUMBER  */
#line 1075 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            { rule_number(&(yyval.node), (yyvsp[0].number)); }
#line 3634 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 252: /* real: L_REAL  */
#line 1079 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { rule_real(&(yyval.node), (yyvsp[0].real)); }
#line 3640 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 253: /* constant: constant '|' constant  */
#line 1085 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                     { rule_constant_or(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3646 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 254: /* constant: constant '^' constant  */
#line 1086 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                     { rule_constant_xor(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3652 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 255: /* constant: constant '&' constant  */
#line 1087 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                     { rule_constant_and(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3658 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 256: /* constant: constant L_EQ constant  */
#line 1088 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                       { rule_constant_eq(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3664 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 257: /* constant: constant L_NE constant  */
#line 1089 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                       { rule_constant_ne(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3670 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 258: /* constant: constant L_ORDER constant  */
#line 1090 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                         { rule_constant_order(&(yyval.number), (yyvsp[-2].number), (yyvsp[-1].number), (yyvsp[0].number)); }
#line 3676 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 259: /* constant: constant '<' constant  */
#line 1091 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                       { rule_constant_lt(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3682 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 260: /* constant: constant L_LSH constant  */
#line 1092 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                       { rule_constant_lsh(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3688 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 261: /* constant: constant L_RSH constant  */
#line 1093 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                       { rule_constant_rsh(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3694 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 262: /* constant: constant '+' constant  */
#line 1094 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                       { rule_constant_add(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3700 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 263: /* constant: constant '-' constant  */
#line 1095 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                       { rule_constant_sub(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3706 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 264: /* constant: constant '*' constant  */
#line 1096 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                       { rule_constant_mul(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3712 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 265: /* constant: constant '%' constant  */
#line 1097 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                       { rule_constant_mod(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3718 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 266: /* constant: constant '/' constant  */
#line 1098 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                       { rule_constant_div(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3724 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 267: /* constant: '(' constant ')'  */
#line 1099 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.number) = (yyvsp[-1].number); }
#line 3730 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 268: /* constant: L_NUMBER  */
#line 1100 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { (yyval.number) = (yyvsp[0].number); }
#line 3736 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 269: /* constant: '-' L_NUMBER  */
#line 1101 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_neg(&(yyval.number), (yyvsp[0].number)); }
#line 3742 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 270: /* constant: L_NOT L_NUMBER  */
#line 1102 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_not(&(yyval.number), (yyvsp[0].number)); }
#line 3748 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 271: /* constant: '~' L_NUMBER  */
#line 1103 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_compl(&(yyval.number), (yyvsp[0].number)); }
#line 3754 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;


#line 3758 "$REPO_ROOT$/build/src/grammar.autogen.cc"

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

#line 1106 "$REPO_ROOT$/src/compiler/internal/grammar.y"

