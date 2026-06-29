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
#line 10 "$REPO_ROOT$/src/compiler/internal/grammar.y"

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
  YYSYMBOL_70_ = 70,                       /* '('  */
  YYSYMBOL_71_ = 71,                       /* ')'  */
  YYSYMBOL_72_ = 72,                       /* '{'  */
  YYSYMBOL_73_ = 73,                       /* '}'  */
  YYSYMBOL_74_ = 74,                       /* ','  */
  YYSYMBOL_75_ = 75,                       /* ':'  */
  YYSYMBOL_76_ = 76,                       /* '$'  */
  YYSYMBOL_77_ = 77,                       /* '['  */
  YYSYMBOL_78_ = 78,                       /* ']'  */
  YYSYMBOL_YYACCEPT = 79,                  /* $accept  */
  YYSYMBOL_all = 80,                       /* all  */
  YYSYMBOL_program = 81,                   /* program  */
  YYSYMBOL_opt_semicolon = 82,             /* opt_semicolon  */
  YYSYMBOL_def = 83,                       /* def  */
  YYSYMBOL_function = 84,                  /* function  */
  YYSYMBOL_85_1 = 85,                      /* @1  */
  YYSYMBOL_86_2 = 86,                      /* @2  */
  YYSYMBOL_block_or_semi = 87,             /* block_or_semi  */
  YYSYMBOL_statement = 88,                 /* statement  */
  YYSYMBOL_return = 89,                    /* return  */
  YYSYMBOL_cond = 90,                      /* cond  */
  YYSYMBOL_optional_else_part = 91,        /* optional_else_part  */
  YYSYMBOL_while = 92,                     /* while  */
  YYSYMBOL_93_3 = 93,                      /* @3  */
  YYSYMBOL_do = 94,                        /* do  */
  YYSYMBOL_95_4 = 95,                      /* @4  */
  YYSYMBOL_for = 96,                       /* for  */
  YYSYMBOL_97_5 = 97,                      /* @5  */
  YYSYMBOL_foreach = 98,                   /* foreach  */
  YYSYMBOL_99_6 = 99,                      /* @6  */
  YYSYMBOL_switch = 100,                   /* switch  */
  YYSYMBOL_block = 101,                    /* block  */
  YYSYMBOL_102_7 = 102,                    /* @7  */
  YYSYMBOL_block_statements = 103,         /* block_statements  */
  YYSYMBOL_local_decl_statement_header = 104, /* local_decl_statement_header  */
  YYSYMBOL_local_declaration_statement = 105, /* local_declaration_statement  */
  YYSYMBOL_local_decl_header = 106,        /* local_decl_header  */
  YYSYMBOL_local_declarations = 107,       /* local_declarations  */
  YYSYMBOL_comma_expr = 108,               /* comma_expr  */
  YYSYMBOL_expr = 109,                     /* expr  */
  YYSYMBOL_lvalue = 110,                   /* lvalue  */
  YYSYMBOL_primary_expr = 111,             /* primary_expr  */
  YYSYMBOL_112_8 = 112,                    /* @8  */
  YYSYMBOL_call_open = 113,                /* call_open  */
  YYSYMBOL_function_call = 114,            /* function_call  */
  YYSYMBOL_sscanf = 115,                   /* sscanf  */
  YYSYMBOL_parse_command = 116,            /* parse_command  */
  YYSYMBOL_catch = 117,                    /* catch  */
  YYSYMBOL_118_9 = 118,                    /* @9  */
  YYSYMBOL_time_expression = 119,          /* time_expression  */
  YYSYMBOL_120_10 = 120,                   /* @10  */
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
  YYSYMBOL_133_11 = 133,                   /* $@11  */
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
  YYSYMBOL_string_literal = 175,           /* string_literal  */
  YYSYMBOL_string_const = 176,             /* string_const  */
  YYSYMBOL_number = 177,                   /* number  */
  YYSYMBOL_real = 178,                     /* real  */
  YYSYMBOL_constant = 179                  /* constant  */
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
#define YYLAST   1899

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  79
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  101
/* YYNRULES -- Number of rules.  */
#define YYNRULES  267
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  515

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
       2,     2,     2,     2,     2,     2,    76,    66,    59,     2,
      70,    71,    65,    63,    74,    64,     2,    67,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    75,    69,
      62,     2,     2,    56,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    77,     2,    78,    58,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    72,    57,    73,    68,     2,     2,     2,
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
       0,   205,   205,   210,   211,   216,   217,   228,   229,   230,
     231,   232,   249,   251,   248,   258,   259,   260,   270,   271,
     272,   273,   274,   275,   276,   277,   278,   279,   280,   281,
     287,   288,   293,   298,   299,   306,   305,   313,   313,   322,
     321,   331,   330,   338,   350,   350,   357,   359,   361,   363,
     369,   373,   379,   383,   385,   404,   405,   409,   410,   411,
     413,   414,   415,   416,   418,   419,   420,   422,   423,   424,
     425,   427,   428,   430,   431,   432,   433,   434,   436,   437,
     438,   439,   440,   441,   443,   444,   446,   447,   448,   449,
     450,   451,   456,   465,   466,   467,   468,   469,   470,   471,
     472,   476,   476,   480,   481,   485,   487,   489,   491,   493,
     495,   497,   499,   501,   504,   506,   511,   518,   520,   522,
     526,   527,   537,   550,   552,   554,   556,   558,   560,   562,
     564,   566,   577,   583,   590,   590,   598,   598,   605,   607,
     618,   624,   625,   626,   632,   634,   636,   638,   640,   647,
     648,   658,   659,   664,   666,   672,   673,   674,   679,   681,
     692,   698,   704,   705,   705,   711,   712,   717,   722,   727,
     728,   740,   745,   746,   751,   752,   757,   758,   763,   764,
     769,   770,   771,   776,   777,   782,   787,   788,   798,   799,
     804,   805,   810,   811,   821,   822,   823,   824,   829,   835,
     845,   847,   848,   854,   856,   866,   868,   870,   876,   877,
     882,   884,   890,   892,   898,   904,   915,   916,   921,   922,
     933,   941,   942,   952,   957,   958,   963,   965,   972,   973,
     974,   979,   981,   988,   989,   990,   995,   996,  1001,  1002,
    1007,  1017,  1024,  1025,  1031,  1032,  1033,  1037,  1041,  1047,
    1048,  1049,  1050,  1051,  1052,  1053,  1054,  1055,  1056,  1057,
    1058,  1059,  1060,  1061,  1062,  1063,  1064,  1065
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
  "'%'", "'/'", "'~'", "';'", "'('", "')'", "'{'", "'}'", "','", "':'",
  "'$'", "'['", "']'", "$accept", "all", "program", "opt_semicolon", "def",
  "function", "@1", "@2", "block_or_semi", "statement", "return", "cond",
  "optional_else_part", "while", "@3", "do", "@4", "for", "@5", "foreach",
  "@6", "switch", "block", "@7", "block_statements",
  "local_decl_statement_header", "local_declaration_statement",
  "local_decl_header", "local_declarations", "comma_expr", "expr",
  "lvalue", "primary_expr", "@8", "call_open", "function_call", "sscanf",
  "parse_command", "catch", "@9", "time_expression", "@10", "tree",
  "switch_header", "switch_block", "case", "case_label", "for_expr",
  "for_init", "foreach_var", "foreach_vars", "type_decl", "class_header",
  "member_list", "$@11", "member_name_list", "member_name", "class_init",
  "opt_class_init", "type", "type_modifier_list", "opt_basic_type",
  "basic_type", "opt_atomic_type", "atomic_type", "arg_type", "cast",
  "optional_star", "identifier", "new_local_name", "efun_override",
  "function_name", "inheritance", "modifier_change", "argument",
  "argument_list", "param_decl", "optional_default_arg_value",
  "local_name_list", "new_local_def", "single_new_local_def",
  "single_new_local_def_with_init", "name_list", "new_name",
  "lambda_return_type", "functional_open", "assoc_pair", "spread_expr",
  "arg_list", "opt_arg_list", "pair_list", "opt_pair_list", "lvalue_list",
  "expr_or_block", "ref", "string", "string_literal", "string_const",
  "number", "real", "constant", YY_NULLPTR
  };
  return yy_sname[yysymbol];
}
#endif

#define YYPACT_NINF (-409)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-236)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -409,    42,    51,  -409,    56,    17,  -409,  -409,  -409,    16,
       9,  -409,  -409,  -409,  -409,  -409,    18,  -409,   197,    61,
      32,  -409,    28,   205,  -409,  -409,  -409,   103,   117,   236,
    -409,  -409,  -409,  -409,    -1,  -409,    16,  -409,    28,    99,
     -33,   115,   150,   156,  -409,  -409,  -409,    16,  1654,   100,
     197,  -409,     1,  -409,    28,  -409,  -409,   169,   191,   197,
     283,  -409,  -409,   245,   107,   139,   273,   296,   296,  1654,
     197,  1210,   540,  1654,  -409,   297,  -409,  -409,   315,  -409,
     320,  -409,   125,  1654,  1654,   914,   325,  1176,   333,   154,
    -409,  -409,  -409,  -409,  -409,  -409,  1654,   370,   340,   340,
     341,   226,   296,  -409,    99,  -409,  -409,   175,   399,  -409,
    -409,  -409,    16,  -409,  1654,   197,  -409,  1284,    37,  1358,
    -409,    63,  -409,  -409,  -409,   954,  -409,   339,   343,  1694,
    -409,   346,   336,   259,  1176,   340,  1654,   222,  1654,   222,
     367,  1284,  1654,  -409,  -409,  -409,  -409,   147,  1654,    98,
      16,  -409,  1654,  1654,  1654,  1654,  1654,  1654,  1654,  1654,
    1654,  1654,  1654,  1654,  1654,  1654,  1654,  1654,  1654,  1654,
    -409,  -409,  1654,   197,   197,  1062,  -409,   197,  1284,  1284,
     175,  1654,   350,  -409,  -409,  -409,   375,    16,  -409,   352,
      33,  -409,  -409,  1176,  -409,   353,  -409,  -409,  -409,  1136,
     354,  1654,   616,   355,  1654,   363,  1748,  1654,  -409,  -409,
    1771,  -409,   271,   371,   189,   692,   195,  -409,   380,  1654,
    1322,  1250,  1032,   254,   254,   244,  1717,   612,   264,  1428,
     836,   836,   244,   304,   304,  -409,  -409,  -409,  1176,   340,
    -409,   376,  1654,    27,  -409,   382,   383,   384,   305,  -409,
    -409,   374,  -409,  -409,   123,  -409,  -409,  -409,  1176,  -409,
    -409,  1176,  -409,  1654,   196,  1654,  -409,  -409,  -409,  -409,
      13,   387,   389,   390,  -409,   391,   392,   394,   402,  1432,
    -409,   692,  -409,  -409,  -409,  -409,  -409,  -409,  -409,  -409,
     404,    16,   692,   146,   406,  -409,   340,  -409,   203,  1654,
    1284,  1654,   133,   388,   340,  -409,  -409,   407,  1654,   409,
     408,    21,  -409,  1802,  -409,  1825,   204,   214,   692,  1654,
    1654,  1654,   840,   988,   218,  -409,  -409,  -409,   160,  -409,
    -409,   374,   412,   411,  -409,  -409,  -409,  1284,  -409,  1176,
     427,   -12,   464,  -409,  1654,  -409,   111,  1284,  -409,  -409,
     440,  -409,  -409,  -409,  -409,  -409,   296,   428,  1654,  -409,
     197,  -409,  -409,   215,   269,   288,   472,   436,  -409,   433,
      16,   501,  -409,  -409,  -409,   444,   487,  -409,  -409,   507,
    -409,    16,   266,   450,  -409,  -409,  1654,  -409,   163,   584,
     179,  -409,   451,  1654,   449,  -409,  1802,  -409,   452,   840,
    -409,  -409,   454,  1506,   374,  1654,   218,  1654,  1654,  -409,
     148,   455,    16,   766,  -409,  -409,   180,  1104,  -409,  -409,
    -409,  -409,   332,  -409,   458,  1654,   503,   840,  1654,   462,
    -409,  1176,  -409,   430,  1176,  -409,   529,   172,   531,   533,
     172,    12,   475,  1396,  -409,   470,   766,   474,   766,  -409,
    -409,   482,  -409,  1176,   840,  -409,  -409,   294,  1580,  -409,
    -409,   479,  -409,  -409,   878,    75,  -409,   134,   134,   134,
     134,   134,   134,   134,   134,   134,   134,   134,   134,   134,
     134,  -409,  -409,  -409,  -409,  -409,  -409,   486,   485,   840,
    -409,  -409,  -409,   483,   134,   287,   287,   338,   688,   762,
    1502,  1280,  1280,   338,   308,   308,  -409,  -409,  -409,  -409,
    -409,  -409,  -409,   840,  -409
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       4,     0,   172,     1,   172,     5,     7,    10,   162,   186,
     175,     9,    11,   173,     6,     3,   179,   187,     0,     0,
     216,   180,     0,     0,   199,   171,   174,     0,   176,     0,
     160,   163,   188,   189,   218,     8,   186,   242,     0,   244,
       0,   181,   182,     0,   177,   181,   182,   186,     0,     0,
       0,   217,     0,   243,     0,   198,   161,     0,   165,     0,
       0,   247,   248,   220,    94,    95,     0,     0,     0,     0,
       0,     0,     0,     0,   221,     0,   134,   240,     0,   136,
       0,    96,     0,     0,     0,     0,     0,   219,     0,    86,
      93,    87,    88,    99,    89,   100,     0,     0,     0,     0,
       0,     0,     0,    97,   241,    90,    91,   179,   218,   245,
     246,   164,   186,   167,     0,     0,   122,     0,     0,     0,
      79,    92,    80,    81,   195,   224,   226,   229,     0,     0,
     231,   234,     0,     0,    55,   222,     0,     0,     0,     0,
     122,     0,     0,    44,   138,    83,    82,   180,     0,     0,
     186,   101,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      84,    85,     0,     0,     0,     0,    78,     0,     0,     0,
     179,     0,     0,    57,   191,   190,   183,   186,   207,     0,
     201,   203,   166,    59,   196,     0,   193,   192,   225,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   238,   135,
       0,   137,     0,     0,     0,     0,     0,    98,     0,     0,
      63,    62,    61,    71,    72,    69,     0,    64,    65,    66,
      67,    68,    70,    73,    74,    75,    76,    77,    58,   103,
     104,     0,     0,     0,   197,     0,     0,     0,     0,   117,
     184,   205,    13,   202,   179,   127,   227,   121,   223,   232,
     120,    56,   119,     0,     0,     0,   169,   169,   124,   139,
       0,     0,     0,     0,    37,     0,     0,     0,     0,     0,
      27,     0,    25,    19,    20,    21,    22,    23,    24,    26,
       0,   186,     0,     0,     0,    50,     0,   185,     0,     0,
       0,     0,     0,     0,   105,   123,   128,     0,     0,     0,
     208,     0,   204,   236,   239,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   179,    28,    29,    30,     0,    47,
      45,     0,     0,   210,    48,    18,    53,     0,   102,    60,
       0,     0,     0,   106,     0,   111,     0,     0,   116,   118,
       0,   206,    17,    16,    14,    15,     0,     0,     0,   125,
       0,   126,    49,     0,     0,     0,     0,   152,   153,     0,
     186,     0,   154,   155,   157,   158,     0,   156,    31,   212,
      51,   186,   179,     0,   130,   113,     0,   112,     0,    55,
       0,   107,     0,     0,   236,   132,   236,   170,     0,     0,
     140,    35,     0,     0,     0,     0,   179,     0,     0,   211,
       0,     0,   186,     0,    52,   131,     0,    55,   108,   115,
     110,   129,     0,   237,     0,     0,    33,     0,     0,     0,
     214,   215,   159,     0,   213,   264,     0,     0,     0,     0,
       0,     0,   150,   149,   148,     0,     0,     0,     0,   109,
     114,     0,   133,   168,     0,    32,    36,     0,     0,    41,
     266,     0,   265,   267,     0,     0,   144,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    54,   142,    43,   141,   209,    34,     0,     0,     0,
     147,   263,   146,     0,     0,   256,   257,   254,   249,   250,
     251,   252,   253,   255,   258,   259,   260,   261,   262,    38,
      39,    42,   145,     0,    40
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -409,  -409,  -409,  -409,  -409,  -409,  -409,  -409,  -409,  -266,
    -409,  -409,  -409,  -409,  -409,  -409,  -409,  -409,  -409,  -409,
    -409,  -409,   -72,  -409,  -139,  -409,  -409,  -409,  -409,   -71,
     -44,   -61,   -59,  -409,   -45,  -409,  -409,  -409,  -409,  -409,
    -409,  -409,  -409,  -409,   -88,   177,  -408,  -369,  -409,   151,
    -409,  -409,  -409,  -409,  -409,   465,  -409,  -409,   295,  -409,
     557,  -409,    -5,  -409,  -409,  -303,  -409,    14,    26,  -248,
     505,  -409,  -409,  -409,   414,  -409,   342,  -409,  -219,  -409,
     263,  -409,   559,  -409,  -409,  -409,   395,  -181,   424,  -104,
    -409,  -409,   -18,   467,   421,  -409,   -22,   -21,  -409,  -409,
      96
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     1,     2,    15,     5,     6,    49,   311,   354,   281,
     282,   283,   455,   284,   427,   285,   322,   286,   513,   287,
     489,   288,   289,   215,   290,   291,   292,   412,   382,   293,
     134,    88,    89,   219,   178,    90,    91,    92,    93,   137,
      94,   139,    95,   294,   447,   448,   441,   368,   369,   375,
     376,     7,     8,    16,    47,    57,    58,   397,   316,     9,
      10,    25,   186,    27,    28,   187,    96,   331,    97,   188,
      98,    99,    11,    12,   189,   190,   191,   351,   332,   333,
     377,   372,    19,    20,   100,   101,   130,   126,   127,   128,
     131,   132,   357,   209,   102,   103,   104,   442,   105,   106,
     443
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      39,    40,   133,   310,    87,    26,   120,   122,   121,   121,
     144,    31,    48,   195,   149,    21,    39,    52,   256,   117,
     370,   370,   352,    18,    21,   123,   114,   125,   129,   461,
      54,    37,    39,   110,   429,   141,    55,   213,   465,   145,
     146,   183,     3,   121,    34,    32,    33,    22,   149,    43,
      50,    -2,   176,   303,   179,  -179,   366,   493,     4,    23,
     253,    59,   204,     4,    54,   208,   385,   208,    29,   -12,
     193,   214,   109,   125,   245,   246,   108,   216,    37,   435,
     150,    17,   318,   379,    24,   113,    14,   466,   196,   488,
     353,    30,   206,   143,   210,   436,   124,   125,    38,   173,
     174,   204,    53,   370,   243,   304,    36,   254,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,   236,   237,    59,   256,   238,    21,
      35,   184,   185,   426,   125,   125,   264,   125,   435,   438,
     175,   194,   329,   439,   197,   440,  -188,   446,   298,    44,
     492,    37,   435,   334,   436,   125,   430,   258,   129,   342,
     261,   456,   409,  -178,   218,   -92,   -92,   -92,   436,   217,
     107,   302,   204,    29,   437,    37,   435,   116,  -189,   362,
     446,    21,   446,   184,   185,   204,   115,  -188,   486,   391,
     173,   174,   436,   445,   300,   142,   340,   143,   438,   239,
     240,   251,   439,   244,   494,    32,    33,   204,   328,  -194,
     295,   343,   438,    41,    42,   335,   439,  -220,   440,   313,
     204,   315,  -189,   511,    21,    29,   373,   374,    56,   378,
     341,   175,   346,   383,   204,   348,   438,   204,   111,   355,
     439,   418,   440,   392,    45,    46,  -200,   514,   363,   364,
     365,   337,   367,   204,   204,   339,   125,   420,   449,   347,
     269,   155,   156,   204,   125,   112,   296,   314,    29,   204,
     204,   388,    21,   390,   338,   359,   295,   204,   360,   266,
     267,   155,   156,   157,   115,   361,   399,   295,   360,   204,
     410,   411,   207,   125,   143,   394,   114,   121,   389,    37,
     181,   182,    63,   125,    64,    65,    66,   165,   166,   167,
     168,   169,   118,   295,   396,   416,    29,   165,   166,   167,
     168,   169,   422,   161,   162,   163,   164,   165,   166,   167,
     168,   169,   367,   204,   205,    70,    71,    72,    73,    74,
     400,    76,   417,   204,   170,   171,   172,    80,    81,    82,
     476,   477,   478,   479,   480,   467,   468,   457,   482,   401,
     484,   431,   204,   433,   434,   487,   119,   136,   204,   167,
     168,   169,    86,   478,   479,   480,   423,   414,   424,   308,
     309,   453,   184,   185,   404,   138,   398,   367,    39,    60,
     140,    37,    61,    62,    63,   151,    64,    65,    66,    67,
      68,   476,   477,   478,   479,   480,   204,   451,    69,   177,
     116,   180,    48,   199,   203,    39,   200,   212,    39,    52,
     202,   249,    77,   252,   255,   257,   260,    70,    71,    72,
      73,    74,    75,    76,   262,    77,    78,    79,   301,    80,
      81,    82,   268,    39,   152,   153,   154,   155,   156,   157,
     344,   297,    83,   305,   306,   307,    84,   319,    85,   320,
     321,   323,   324,   325,    86,    60,   345,    37,    61,    62,
      63,   326,    64,    65,    66,    67,    68,   330,   336,   143,
     349,   380,   393,   350,    69,   381,   158,   159,   160,   161,
     162,   163,   164,   165,   166,   167,   168,   169,   384,   395,
     402,   459,   403,    70,    71,    72,    73,    74,    75,    76,
     204,    77,    78,    79,   405,    80,    81,    82,   406,   407,
     408,   415,   421,   356,   428,   454,   386,   425,    83,   452,
     444,   458,    84,   460,    85,   462,   464,   463,    54,   481,
      86,    60,   387,    37,    61,    62,    63,   483,    64,    65,
      66,    67,    68,   485,   490,   509,   510,   432,   512,   413,
      69,    13,   317,   495,   496,   497,   498,   499,   500,   501,
     502,   503,   504,   505,   506,   507,   508,   192,   135,    70,
      71,    72,    73,    74,    75,    76,   371,    77,    78,    79,
     464,    80,    81,    82,   247,    51,   312,   259,   152,   153,
     154,   155,   156,   157,    83,   248,   211,   250,    84,     0,
      85,     0,     0,     0,     0,     0,    86,    60,  -233,    37,
      61,    62,    63,     0,    64,    65,    66,    67,    68,   155,
     156,   157,     0,     0,     0,     0,    69,     0,     0,     0,
     158,   159,   160,   161,   162,   163,   164,   165,   166,   167,
     168,   169,     0,     0,     0,    70,    71,    72,    73,    74,
      75,    76,   419,    77,    78,    79,     0,    80,    81,    82,
     160,   161,   162,   163,   164,   165,   166,   167,   168,   169,
      83,     0,     0,     0,    84,     0,    85,     0,     0,     0,
       0,     0,    86,   270,  -235,    37,    61,    62,   147,     0,
      64,    65,    66,    67,    68,   467,   468,   469,     0,     0,
       0,     0,    69,   271,     0,   272,     0,     0,     0,     0,
     273,   274,   275,   276,     0,   277,   278,   279,     0,     0,
       0,    70,    71,    72,    73,    74,    75,    76,  -179,    77,
      78,    79,    29,    80,    81,    82,   471,   472,   473,   474,
     475,   476,   477,   478,   479,   480,    83,     0,     0,     0,
      84,   280,    85,     0,   143,   -46,     0,    60,    86,    37,
      61,    62,    63,     0,    64,    65,    66,    67,    68,   467,
     468,   469,     0,     0,     0,     0,    69,   271,     0,   272,
     410,   411,     0,     0,   273,   274,   275,   276,     0,   277,
     278,   279,     0,     0,     0,    70,    71,    72,    73,    74,
      75,    76,     0,    77,    78,    79,     0,    80,    81,    82,
       0,   472,   473,   474,   475,   476,   477,   478,   479,   480,
      83,     0,     0,     0,    84,   280,    85,     0,   143,  -143,
       0,    60,    86,    37,    61,    62,    63,     0,    64,    65,
      66,    67,    68,   155,   156,   157,     0,     0,     0,     0,
      69,   271,     0,   272,     0,     0,     0,     0,   273,   274,
     275,   276,     0,   277,   278,   279,     0,     0,     0,    70,
      71,    72,    73,    74,    75,    76,     0,    77,    78,    79,
       0,    80,    81,    82,     0,   467,   468,   469,   164,   165,
     166,   167,   168,   169,    83,     0,     0,     0,    84,   280,
      85,     0,   143,     0,     0,    60,    86,    37,    61,    62,
     147,     0,    64,    65,    66,    67,    68,     0,     0,     0,
       0,     0,     0,     0,    69,   470,   471,   472,   473,   474,
     475,   476,   477,   478,   479,   480,     0,     0,     0,   491,
       0,     0,     0,    70,    71,    72,    73,    74,    75,    76,
    -179,    77,    78,    79,    29,    80,    81,    82,   152,   153,
     154,   155,   156,   157,     0,     0,     0,     0,    83,   148,
       0,   198,    84,     0,    85,     0,     0,     0,     0,    60,
      86,    37,    61,    62,   147,     0,    64,    65,    66,    67,
      68,     0,     0,     0,     0,     0,     0,     0,    69,     0,
     158,   159,   160,   161,   162,   163,   164,   165,   166,   167,
     168,   169,     0,     0,     0,     0,     0,    70,    71,    72,
      73,    74,    75,    76,  -179,    77,    78,    79,    29,    80,
      81,    82,     0,     0,     0,     0,   152,   153,     0,   155,
     156,   157,    83,     0,     0,     0,    84,  -151,    85,     0,
       0,     0,     0,    60,    86,    37,    61,    62,    63,     0,
      64,    65,    66,    67,    68,     0,     0,     0,     0,     0,
       0,     0,    69,     0,     0,     0,     0,     0,   241,   159,
     160,   161,   162,   163,   164,   165,   166,   167,   168,   169,
       0,    70,    71,    72,    73,    74,    75,    76,     0,    77,
      78,    79,     0,    80,    81,    82,     0,     0,   152,   153,
     154,   155,   156,   157,   242,     0,    83,     0,     0,     0,
      84,     0,    85,     0,     0,     0,     0,    60,    86,    37,
      61,    62,    63,     0,    64,    65,    66,    67,    68,     0,
       0,     0,     0,     0,     0,     0,    69,     0,     0,     0,
     158,   159,   160,   161,   162,   163,   164,   165,   166,   167,
     168,   169,     0,     0,     0,    70,    71,    72,    73,    74,
      75,    76,   450,    77,    78,    79,     0,    80,    81,    82,
     152,   153,   154,   155,   156,   157,     0,     0,     0,     0,
      83,     0,     0,     0,    84,     0,    85,  -230,     0,  -230,
       0,    60,    86,    37,    61,    62,    63,     0,    64,    65,
      66,    67,    68,     0,     0,     0,     0,     0,     0,     0,
      69,     0,   158,   159,   160,   161,   162,   163,   164,   165,
     166,   167,   168,   169,     0,     0,     0,     0,     0,    70,
      71,    72,    73,    74,    75,    76,     0,    77,    78,    79,
       0,    80,    81,    82,   152,     0,     0,   155,   156,   157,
       0,     0,     0,     0,    83,     0,     0,     0,    84,     0,
      85,     0,     0,  -228,     0,    60,    86,    37,    61,    62,
      63,     0,    64,    65,    66,    67,    68,   467,   468,   469,
       0,     0,     0,     0,    69,     0,     0,   159,   160,   161,
     162,   163,   164,   165,   166,   167,   168,   169,     0,     0,
       0,     0,     0,    70,    71,    72,    73,    74,    75,    76,
       0,    77,    78,    79,     0,    80,    81,    82,     0,   155,
     156,   157,   475,   476,   477,   478,   479,   480,    83,     0,
       0,     0,    84,     0,    85,  -228,     0,     0,     0,    60,
      86,    37,    61,    62,    63,     0,    64,    65,    66,    67,
      68,     0,     0,     0,     0,     0,     0,     0,    69,   159,
     160,   161,   162,   163,   164,   165,   166,   167,   168,   169,
       0,     0,     0,     0,     0,     0,     0,    70,    71,    72,
      73,    74,    75,    76,     0,    77,    78,    79,     0,    80,
      81,    82,     0,   467,   468,   469,     0,     0,     0,     0,
       0,     0,    83,   148,     0,     0,    84,     0,    85,     0,
       0,     0,     0,    60,    86,    37,    61,    62,    63,     0,
      64,    65,    66,    67,    68,   155,   156,   157,     0,     0,
       0,     0,    69,   470,   471,   472,   473,   474,   475,   476,
     477,   478,   479,   480,     0,     0,     0,     0,     0,     0,
       0,    70,    71,    72,    73,    74,    75,    76,     0,    77,
      78,    79,     0,    80,    81,    82,     0,     0,   162,   163,
     164,   165,   166,   167,   168,   169,    83,     0,     0,     0,
      84,   327,    85,     0,     0,     0,     0,    60,    86,    37,
      61,    62,    63,     0,    64,    65,    66,    67,    68,   467,
     468,   469,     0,     0,     0,     0,    69,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    70,    71,    72,    73,    74,
      75,    76,     0,    77,    78,    79,     0,    80,    81,    82,
       0,     0,   473,   474,   475,   476,   477,   478,   479,   480,
      83,     0,     0,     0,    84,  -151,    85,     0,     0,     0,
       0,    60,    86,    37,    61,    62,    63,     0,    64,    65,
      66,    67,    68,     0,     0,     0,     0,     0,     0,     0,
      69,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    70,
      71,    72,    73,    74,    75,    76,     0,    77,    78,    79,
       0,    80,    81,    82,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    83,     0,     0,     0,    84,     0,
      85,  -151,     0,     0,     0,    60,    86,    37,    61,    62,
      63,     0,    64,    65,    66,    67,    68,     0,     0,     0,
       0,     0,     0,     0,    69,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    70,    71,    72,    73,    74,    75,    76,
       0,    77,    78,    79,     0,    80,    81,    82,   152,   153,
     154,   155,   156,   157,     0,     0,     0,     0,    83,     0,
       0,     0,    84,     0,    85,     0,     0,     0,     0,     0,
      86,   152,   153,   154,   155,   156,   157,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     158,   159,   160,   161,   162,   163,   164,   165,   166,   167,
     168,   169,   152,   153,   154,   155,   156,   157,     0,   201,
       0,     0,     0,   158,   159,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   152,   153,   154,   155,   156,
     157,     0,   299,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   158,   159,   160,   161,   162,   163,
     164,   165,   166,   167,   168,   169,   152,   153,   154,   155,
     156,   157,   263,     0,     0,     0,     0,   158,   159,   160,
     161,   162,   163,   164,   165,   166,   167,   168,   169,   152,
     153,   154,   155,   156,   157,   265,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   158,   159,
     160,   161,   162,   163,   164,   165,   166,   167,   168,   169,
       0,     0,     0,     0,     0,     0,   356,     0,     0,     0,
       0,   158,   159,   160,   161,   162,   163,   164,   165,   166,
     167,   168,   169,     0,     0,     0,     0,     0,     0,   358
};

static const yytype_int16 yycheck[] =
{
      22,    22,    73,   251,    48,    10,    67,    68,    67,    68,
      82,    16,    13,   117,    85,     6,    38,    38,   199,    64,
     323,   324,     1,     9,     6,    69,    13,    71,    72,   437,
      63,     3,    54,    54,   403,    80,    69,   141,    26,    83,
      84,   102,     0,   102,    18,     8,     9,    38,   119,    23,
      36,     0,    96,    26,    99,    46,   322,   465,     7,    50,
      27,    47,    74,     7,    63,   137,    78,   139,    50,    70,
     114,   142,    71,   117,   178,   179,    50,   148,     3,     4,
      85,    65,    69,   331,    75,    59,    69,    75,    51,   458,
      69,    73,   136,    72,   138,    20,    70,   141,    70,    36,
      37,    74,     3,   406,   175,    78,    74,    74,   152,   153,
     154,   155,   156,   157,   158,   159,   160,   161,   162,   163,
     164,   165,   166,   167,   168,   169,   112,   308,   172,     6,
      69,     8,     9,   399,   178,   179,   207,   181,     4,    64,
      77,   115,   281,    68,   118,    70,    39,   413,   219,    46,
      75,     3,     4,   292,    20,   199,   404,   201,   202,    26,
     204,   427,   381,    46,   150,    11,    12,    13,    20,    71,
      70,   242,    74,    50,    26,     3,     4,    70,    39,   318,
     446,     6,   448,     8,     9,    74,    39,    72,   454,    78,
      36,    37,    20,   412,   239,    70,   300,    72,    64,   173,
     174,   187,    68,   177,    70,     8,     9,    74,   279,    70,
     215,    78,    64,     8,     9,    69,    68,    70,    70,   263,
      74,   265,    72,   489,     6,    50,     8,     9,    72,    69,
     301,    77,   303,   337,    74,   307,    64,    74,    69,   311,
      68,    78,    70,   347,     8,     9,    71,   513,   319,   320,
     321,   296,   323,    74,    74,   299,   300,    78,    78,   304,
      71,    17,    18,    74,   308,    74,    71,    71,    50,    74,
      74,   342,     6,   344,    71,    71,   281,    74,    74,     8,
       9,    17,    18,    19,    39,    71,    71,   292,    74,    74,
      24,    25,    70,   337,    72,   356,    13,   356,   342,     3,
      74,    75,     6,   347,     8,     9,    10,    63,    64,    65,
      66,    67,    39,   318,   358,   386,    50,    63,    64,    65,
      66,    67,   393,    59,    60,    61,    62,    63,    64,    65,
      66,    67,   403,    74,    75,    39,    40,    41,    42,    43,
      71,    45,   386,    74,    11,    12,    13,    51,    52,    53,
      63,    64,    65,    66,    67,    17,    18,   428,   446,    71,
     448,   405,    74,   407,   408,    71,    70,    70,    74,    65,
      66,    67,    76,    65,    66,    67,   394,   382,   396,    74,
      75,   425,     8,     9,   370,    70,   360,   458,   410,     1,
      70,     3,     4,     5,     6,    70,     8,     9,    10,    11,
      12,    63,    64,    65,    66,    67,    74,    75,    20,    39,
      70,    70,    13,    74,    78,   437,    73,    50,   440,   440,
      74,    71,    47,    71,    71,    71,    71,    39,    40,    41,
      42,    43,    44,    45,    71,    47,    48,    49,    62,    51,
      52,    53,    71,   465,    14,    15,    16,    17,    18,    19,
      62,    71,    64,    71,    71,    71,    68,    70,    70,    70,
      70,    70,    70,    69,    76,     1,    78,     3,     4,     5,
       6,    69,     8,     9,    10,    11,    12,    73,    72,    72,
      71,    69,    42,    75,    20,    74,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    71,    71,
      28,    71,    69,    39,    40,    41,    42,    43,    44,    45,
      74,    47,    48,    49,    13,    51,    52,    53,    74,    32,
      13,    71,    71,    74,    70,    22,    62,    75,    64,    71,
      75,    69,    68,     4,    70,     4,   440,     4,    63,    69,
      76,     1,    78,     3,     4,     5,     6,    73,     8,     9,
      10,    11,    12,    71,    75,    69,    71,   406,    75,   382,
      20,     4,   267,   467,   468,   469,   470,   471,   472,   473,
     474,   475,   476,   477,   478,   479,   480,   112,    73,    39,
      40,    41,    42,    43,    44,    45,   323,    47,    48,    49,
     494,    51,    52,    53,   180,    36,   254,   202,    14,    15,
      16,    17,    18,    19,    64,   181,   139,   186,    68,    -1,
      70,    -1,    -1,    -1,    -1,    -1,    76,     1,    78,     3,
       4,     5,     6,    -1,     8,     9,    10,    11,    12,    17,
      18,    19,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    -1,    -1,    -1,    39,    40,    41,    42,    43,
      44,    45,    78,    47,    48,    49,    -1,    51,    52,    53,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      64,    -1,    -1,    -1,    68,    -1,    70,    -1,    -1,    -1,
      -1,    -1,    76,     1,    78,     3,     4,     5,     6,    -1,
       8,     9,    10,    11,    12,    17,    18,    19,    -1,    -1,
      -1,    -1,    20,    21,    -1,    23,    -1,    -1,    -1,    -1,
      28,    29,    30,    31,    -1,    33,    34,    35,    -1,    -1,
      -1,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    50,    51,    52,    53,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    64,    -1,    -1,    -1,
      68,    69,    70,    -1,    72,    73,    -1,     1,    76,     3,
       4,     5,     6,    -1,     8,     9,    10,    11,    12,    17,
      18,    19,    -1,    -1,    -1,    -1,    20,    21,    -1,    23,
      24,    25,    -1,    -1,    28,    29,    30,    31,    -1,    33,
      34,    35,    -1,    -1,    -1,    39,    40,    41,    42,    43,
      44,    45,    -1,    47,    48,    49,    -1,    51,    52,    53,
      -1,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      64,    -1,    -1,    -1,    68,    69,    70,    -1,    72,    73,
      -1,     1,    76,     3,     4,     5,     6,    -1,     8,     9,
      10,    11,    12,    17,    18,    19,    -1,    -1,    -1,    -1,
      20,    21,    -1,    23,    -1,    -1,    -1,    -1,    28,    29,
      30,    31,    -1,    33,    34,    35,    -1,    -1,    -1,    39,
      40,    41,    42,    43,    44,    45,    -1,    47,    48,    49,
      -1,    51,    52,    53,    -1,    17,    18,    19,    62,    63,
      64,    65,    66,    67,    64,    -1,    -1,    -1,    68,    69,
      70,    -1,    72,    -1,    -1,     1,    76,     3,     4,     5,
       6,    -1,     8,     9,    10,    11,    12,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    20,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    -1,    -1,    -1,    71,
      -1,    -1,    -1,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    48,    49,    50,    51,    52,    53,    14,    15,
      16,    17,    18,    19,    -1,    -1,    -1,    -1,    64,    65,
      -1,    27,    68,    -1,    70,    -1,    -1,    -1,    -1,     1,
      76,     3,     4,     5,     6,    -1,     8,     9,    10,    11,
      12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    -1,    -1,    -1,    -1,    -1,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    50,    51,
      52,    53,    -1,    -1,    -1,    -1,    14,    15,    -1,    17,
      18,    19,    64,    -1,    -1,    -1,    68,    69,    70,    -1,
      -1,    -1,    -1,     1,    76,     3,     4,     5,     6,    -1,
       8,     9,    10,    11,    12,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,    26,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      -1,    39,    40,    41,    42,    43,    44,    45,    -1,    47,
      48,    49,    -1,    51,    52,    53,    -1,    -1,    14,    15,
      16,    17,    18,    19,    62,    -1,    64,    -1,    -1,    -1,
      68,    -1,    70,    -1,    -1,    -1,    -1,     1,    76,     3,
       4,     5,     6,    -1,     8,     9,    10,    11,    12,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    -1,    -1,    -1,    39,    40,    41,    42,    43,
      44,    45,    78,    47,    48,    49,    -1,    51,    52,    53,
      14,    15,    16,    17,    18,    19,    -1,    -1,    -1,    -1,
      64,    -1,    -1,    -1,    68,    -1,    70,    71,    -1,    73,
      -1,     1,    76,     3,     4,     5,     6,    -1,     8,     9,
      10,    11,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      20,    -1,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    -1,    -1,    -1,    -1,    -1,    39,
      40,    41,    42,    43,    44,    45,    -1,    47,    48,    49,
      -1,    51,    52,    53,    14,    -1,    -1,    17,    18,    19,
      -1,    -1,    -1,    -1,    64,    -1,    -1,    -1,    68,    -1,
      70,    -1,    -1,    73,    -1,     1,    76,     3,     4,     5,
       6,    -1,     8,     9,    10,    11,    12,    17,    18,    19,
      -1,    -1,    -1,    -1,    20,    -1,    -1,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    -1,    -1,
      -1,    -1,    -1,    39,    40,    41,    42,    43,    44,    45,
      -1,    47,    48,    49,    -1,    51,    52,    53,    -1,    17,
      18,    19,    62,    63,    64,    65,    66,    67,    64,    -1,
      -1,    -1,    68,    -1,    70,    71,    -1,    -1,    -1,     1,
      76,     3,     4,     5,     6,    -1,     8,     9,    10,    11,
      12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    39,    40,    41,
      42,    43,    44,    45,    -1,    47,    48,    49,    -1,    51,
      52,    53,    -1,    17,    18,    19,    -1,    -1,    -1,    -1,
      -1,    -1,    64,    65,    -1,    -1,    68,    -1,    70,    -1,
      -1,    -1,    -1,     1,    76,     3,     4,     5,     6,    -1,
       8,     9,    10,    11,    12,    17,    18,    19,    -1,    -1,
      -1,    -1,    20,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    39,    40,    41,    42,    43,    44,    45,    -1,    47,
      48,    49,    -1,    51,    52,    53,    -1,    -1,    60,    61,
      62,    63,    64,    65,    66,    67,    64,    -1,    -1,    -1,
      68,    69,    70,    -1,    -1,    -1,    -1,     1,    76,     3,
       4,     5,     6,    -1,     8,     9,    10,    11,    12,    17,
      18,    19,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    39,    40,    41,    42,    43,
      44,    45,    -1,    47,    48,    49,    -1,    51,    52,    53,
      -1,    -1,    60,    61,    62,    63,    64,    65,    66,    67,
      64,    -1,    -1,    -1,    68,    69,    70,    -1,    -1,    -1,
      -1,     1,    76,     3,     4,     5,     6,    -1,     8,     9,
      10,    11,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      20,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    39,
      40,    41,    42,    43,    44,    45,    -1,    47,    48,    49,
      -1,    51,    52,    53,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    64,    -1,    -1,    -1,    68,    -1,
      70,    71,    -1,    -1,    -1,     1,    76,     3,     4,     5,
       6,    -1,     8,     9,    10,    11,    12,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    39,    40,    41,    42,    43,    44,    45,
      -1,    47,    48,    49,    -1,    51,    52,    53,    14,    15,
      16,    17,    18,    19,    -1,    -1,    -1,    -1,    64,    -1,
      -1,    -1,    68,    -1,    70,    -1,    -1,    -1,    -1,    -1,
      76,    14,    15,    16,    17,    18,    19,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      56,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    14,    15,    16,    17,    18,    19,    -1,    75,
      -1,    -1,    -1,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    14,    15,    16,    17,    18,
      19,    -1,    75,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    56,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    14,    15,    16,    17,
      18,    19,    74,    -1,    -1,    -1,    -1,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    14,
      15,    16,    17,    18,    19,    74,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      -1,    -1,    -1,    -1,    -1,    -1,    74,    -1,    -1,    -1,
      -1,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    -1,    -1,    -1,    -1,    -1,    -1,    74
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,    80,    81,     0,     7,    83,    84,   130,   131,   138,
     139,   151,   152,   139,    69,    82,   132,    65,   146,   161,
     162,     6,    38,    50,    75,   140,   141,   142,   143,    50,
      73,   141,     8,     9,   147,    69,    74,     3,    70,   175,
     176,     8,     9,   147,    46,     8,     9,   133,    13,    85,
     146,   161,   176,     3,    63,    69,    72,   134,   135,   146,
       1,     4,     5,     6,     8,     9,    10,    11,    12,    20,
      39,    40,    41,    42,    43,    44,    45,    47,    48,    49,
      51,    52,    53,    64,    68,    70,    76,   109,   110,   111,
     114,   115,   116,   117,   119,   121,   145,   147,   149,   150,
     163,   164,   173,   174,   175,   177,   178,    70,   147,    71,
     176,    69,    74,   147,    13,    39,    70,   113,    39,    70,
     110,   111,   110,   109,   147,   109,   166,   167,   168,   109,
     165,   169,   170,   108,   109,   149,    70,   118,    70,   120,
      70,   113,    70,    72,   101,   109,   109,     6,    65,   108,
     141,    70,    14,    15,    16,    17,    18,    19,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      11,    12,    13,    36,    37,    77,   109,    39,   113,   113,
      70,    74,    75,   110,     8,     9,   141,   144,   148,   153,
     154,   155,   134,   109,   147,   168,    51,   147,    27,    74,
      73,    75,    74,    78,    74,    75,   109,    70,   101,   172,
     109,   172,    50,   168,   108,   102,   108,    71,   146,   112,
     109,   109,   109,   109,   109,   109,   109,   109,   109,   109,
     109,   109,   109,   109,   109,   109,   109,   109,   109,   147,
     147,    26,    62,   108,   147,   168,   168,   153,   167,    71,
     173,   146,    71,    27,    74,    71,   166,    71,   109,   165,
      71,   109,    71,    74,   108,    74,     8,     9,    71,    71,
       1,    21,    23,    28,    29,    30,    31,    33,    34,    35,
      69,    88,    89,    90,    92,    94,    96,    98,   100,   101,
     103,   104,   105,   108,   122,   141,    71,    71,   108,    75,
     113,    62,   108,    26,    78,    71,    71,    71,    74,    75,
     148,    86,   155,   109,    71,   109,   137,   137,    69,    70,
      70,    70,    95,    70,    70,    69,    69,    69,   108,   103,
      73,   146,   157,   158,   103,    69,    72,   113,    71,   109,
     168,   108,    26,    78,    62,    78,   108,   113,   101,    71,
      75,   156,     1,    69,    87,   101,    74,   171,    74,    71,
      74,    71,   103,   108,   108,   108,    88,   108,   126,   127,
     144,   159,   160,     8,     9,   128,   129,   159,    69,   148,
      69,    74,   107,   168,    71,    78,    62,    78,   108,   109,
     108,    78,   168,    42,   110,    71,   109,   136,   147,    71,
      71,    71,    28,    69,   146,    13,    74,    32,    13,   157,
      24,    25,   106,   124,   141,    71,   108,   109,    78,    78,
      78,    71,   108,   171,   171,    75,    88,    93,    70,   126,
     148,   109,   128,   109,   109,     4,    20,    26,    64,    68,
      70,   125,   176,   179,    75,   157,    88,   123,   124,    78,
      78,    75,    71,   109,    22,    91,    88,   108,    69,    71,
       4,   125,     4,     4,   179,    26,    75,    17,    18,    19,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    69,   123,    73,   123,    71,    88,    71,   126,    99,
      75,    71,    75,   125,    70,   179,   179,   179,   179,   179,
     179,   179,   179,   179,   179,   179,   179,   179,   179,    69,
      71,    88,    75,    97,    88
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    79,    80,    81,    81,    82,    82,    83,    83,    83,
      83,    83,    85,    86,    84,    87,    87,    87,    88,    88,
      88,    88,    88,    88,    88,    88,    88,    88,    88,    88,
      89,    89,    90,    91,    91,    93,    92,    95,    94,    97,
      96,    99,    98,   100,   102,   101,   103,   103,   103,   103,
     104,   105,   106,   107,   107,   108,   108,   109,   109,   109,
     109,   109,   109,   109,   109,   109,   109,   109,   109,   109,
     109,   109,   109,   109,   109,   109,   109,   109,   109,   109,
     109,   109,   109,   109,   109,   109,   109,   109,   109,   109,
     109,   109,   110,   111,   111,   111,   111,   111,   111,   111,
     111,   112,   111,   111,   111,   111,   111,   111,   111,   111,
     111,   111,   111,   111,   111,   111,   111,   111,   111,   111,
     111,   111,   113,   114,   114,   114,   114,   114,   114,   114,
     114,   114,   115,   116,   118,   117,   120,   119,   121,   121,
     122,   123,   123,   123,   124,   124,   124,   124,   124,   125,
     125,   126,   126,   127,   127,   128,   128,   128,   129,   129,
     130,   131,   132,   133,   132,   134,   134,   135,   136,   137,
     137,   138,   139,   139,   140,   140,   141,   141,   142,   142,
     143,   143,   143,   144,   144,   145,   146,   146,   147,   147,
     148,   148,   149,   149,   150,   150,   150,   150,   151,   152,
     153,   153,   153,   154,   154,   155,   155,   155,   156,   156,
     157,   157,   158,   158,   159,   160,   161,   161,   162,   162,
     163,   164,   164,   165,   166,   166,   167,   167,   168,   168,
     168,   169,   169,   170,   170,   170,   171,   171,   172,   172,
     173,   174,   175,   175,   176,   176,   176,   177,   178,   179,
     179,   179,   179,   179,   179,   179,   179,   179,   179,   179,
     179,   179,   179,   179,   179,   179,   179,   179
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     3,     0,     0,     1,     1,     3,     1,
       1,     1,     0,     0,     9,     1,     1,     1,     2,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     2,     2,
       2,     3,     6,     0,     2,     0,     6,     0,     8,     0,
      10,     0,     8,     6,     0,     4,     0,     2,     2,     3,
       1,     3,     1,     0,     4,     1,     3,     2,     3,     3,
       5,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     1,     3,     1,
       1,     0,     5,     3,     3,     4,     5,     6,     7,     8,
       7,     5,     6,     6,     8,     7,     5,     3,     5,     4,
       4,     4,     1,     4,     4,     6,     6,     4,     4,     7,
       6,     7,     7,     9,     0,     3,     0,     3,     2,     4,
       4,     2,     2,     0,     3,     5,     4,     4,     2,     1,
       1,     0,     1,     1,     1,     1,     1,     1,     1,     3,
       3,     4,     0,     0,     5,     1,     3,     2,     3,     0,
       3,     2,     0,     2,     1,     0,     1,     2,     1,     0,
       1,     2,     2,     1,     2,     4,     0,     1,     1,     1,
       1,     1,     3,     3,     1,     2,     3,     3,     4,     2,
       0,     1,     2,     1,     3,     2,     4,     1,     0,     5,
       1,     3,     2,     4,     3,     3,     1,     3,     2,     4,
       1,     1,     2,     3,     1,     2,     1,     3,     0,     1,
       2,     1,     3,     0,     1,     2,     0,     3,     1,     3,
       1,     1,     1,     2,     1,     3,     3,     1,     1,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     1,     2,     2,     2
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
#line 205 "$REPO_ROOT$/src/compiler/internal/grammar.y"
           { rule_program((yyvsp[0].node)); }
#line 2376 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 3: /* program: program def opt_semicolon  */
#line 210 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_program_append(&(yyval.node), (yyvsp[-2].node), (yyvsp[-1].node)); }
#line 2382 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 4: /* program: %empty  */
#line 211 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { (yyval.node) = 0; }
#line 2388 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 6: /* opt_semicolon: ';'  */
#line 217 "$REPO_ROOT$/src/compiler/internal/grammar.y"
         { rule_opt_semicolon(); }
#line 2394 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 8: /* def: type name_list ';'  */
#line 229 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { rule_def_global_var((yyvsp[-2].number)); (yyval.node) = 0; }
#line 2400 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 12: /* @1: %empty  */
#line 249 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.number) = rule_func_type((yyvsp[-2].number), (yyvsp[-1].number), (yyvsp[0].string)); }
#line 2406 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 13: /* @2: %empty  */
#line 251 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.number) = rule_func_proto((yyvsp[-3].number), (yyvsp[-5].number), &(yyvsp[-4].string), (yyvsp[-1].argument)); }
#line 2412 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 14: /* function: type optional_star identifier @1 '(' argument ')' @2 block_or_semi  */
#line 253 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_func(&(yyval.node), (yyvsp[-5].number), (yyvsp[-7].number), (yyvsp[-6].string), (yyvsp[-3].argument), &(yyvsp[-1].number), &(yyvsp[0].node)); }
#line 2418 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 15: /* block_or_semi: block  */
#line 258 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.node) = rule_block_or_semi((yyvsp[0].decl).node); }
#line 2424 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 16: /* block_or_semi: ';'  */
#line 259 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.node) = 0; }
#line 2430 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 17: /* block_or_semi: error  */
#line 260 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.node) = 0; }
#line 2436 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 18: /* statement: comma_expr ';'  */
#line 270 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { (yyval.node) = rule_statement_expr((yyvsp[-1].node)); }
#line 2442 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 22: /* statement: for  */
#line 274 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { (yyval.node) = rule_statement_compound_stmt((yyvsp[0].decl)); }
#line 2448 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 23: /* statement: foreach  */
#line 275 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { (yyval.node) = rule_statement_compound_stmt((yyvsp[0].decl)); }
#line 2454 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 26: /* statement: block  */
#line 278 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { (yyval.node) = rule_statement_compound_stmt((yyvsp[0].decl)); }
#line 2460 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 27: /* statement: ';'  */
#line 279 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { (yyval.node) = 0; }
#line 2466 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 28: /* statement: L_BREAK ';'  */
#line 280 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { (yyval.node) = rule_statement_break(); }
#line 2472 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 29: /* statement: L_CONTINUE ';'  */
#line 281 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { (yyval.node) = rule_statement_continue(); }
#line 2478 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 30: /* return: L_RETURN ';'  */
#line 287 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_return_void(&(yyval.node)); }
#line 2484 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 31: /* return: L_RETURN comma_expr ';'  */
#line 288 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_return_expr(&(yyval.node), (yyvsp[-1].node)); }
#line 2490 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 32: /* cond: L_IF '(' comma_expr ')' statement optional_else_part  */
#line 294 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_cond(&(yyval.node), (yyvsp[-3].node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 2496 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 33: /* optional_else_part: %empty  */
#line 298 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                { (yyval.node) = 0; }
#line 2502 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 34: /* optional_else_part: L_ELSE statement  */
#line 299 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                 { (yyval.node) = (yyvsp[0].node); }
#line 2508 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 35: /* @3: %empty  */
#line 306 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.number) = rule_loop_open(); }
#line 2514 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 36: /* while: L_WHILE '(' comma_expr ')' @3 statement  */
#line 308 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_while(&(yyval.node), (yyvsp[-3].node), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 2520 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 37: /* @4: %empty  */
#line 313 "$REPO_ROOT$/src/compiler/internal/grammar.y"
       { (yyval.number) = rule_loop_open(); }
#line 2526 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 38: /* do: L_DO @4 statement L_WHILE '(' comma_expr ')' ';'  */
#line 315 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_do(&(yyval.node), (yyvsp[-5].node), (yyvsp[-2].node), (yyvsp[-6].number)); }
#line 2532 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 39: /* @5: %empty  */
#line 322 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_for_pre(&(yyvsp[-5].decl), &(yyval.number)); }
#line 2538 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 40: /* for: L_FOR '(' for_init ';' for_expr ';' for_expr ')' @5 statement  */
#line 324 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_for(&(yyval.decl), &(yyvsp[-7].decl), (yyvsp[-5].node), (yyvsp[-3].node), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 2544 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 41: /* @6: %empty  */
#line 331 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_foreach_pre(&(yyvsp[-3].decl), (yyvsp[-1].node), &(yyval.number)); }
#line 2550 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 42: /* foreach: L_FOREACH '(' foreach_vars L_IN expr ')' @6 statement  */
#line 333 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_foreach(&(yyval.decl), &(yyvsp[-5].decl), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 2556 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 43: /* switch: switch_header '{' local_declarations case switch_block '}'  */
#line 339 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_switch(&(yyval.node), (yyvsp[-5].switch_header).expr, &(yyvsp[-3].decl), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[-5].switch_header).saved_context, (yyvsp[-5].switch_header).saved_cases_size); }
#line 2562 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 44: /* @7: %empty  */
#line 350 "$REPO_ROOT$/src/compiler/internal/grammar.y"
      { (yyval.number) = rule_block_open(); }
#line 2568 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 45: /* block: '{' @7 block_statements '}'  */
#line 352 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_block(&(yyval.decl), (yyvsp[-1].decl).node, (yyvsp[-2].number)); }
#line 2574 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 46: /* block_statements: %empty  */
#line 358 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_block_statements_empty(&(yyval.decl)); }
#line 2580 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 47: /* block_statements: statement block_statements  */
#line 360 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_block_statements_stmt(&(yyval.decl), (yyvsp[-1].node), &(yyvsp[0].decl)); }
#line 2586 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 48: /* block_statements: local_declaration_statement block_statements  */
#line 362 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_block_statements_decl(&(yyval.decl), &(yyvsp[-1].decl), &(yyvsp[0].decl)); }
#line 2592 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 49: /* block_statements: error ';' block_statements  */
#line 364 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_block_statements_error(&(yyval.decl), &(yyvsp[0].decl)); }
#line 2598 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 50: /* local_decl_statement_header: basic_type  */
#line 369 "$REPO_ROOT$/src/compiler/internal/grammar.y"
              { rule_local_declaration_statement_set_type((yyvsp[0].number)); (yyval.number) = (yyvsp[0].number); }
#line 2604 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 51: /* local_declaration_statement: local_decl_statement_header local_name_list ';'  */
#line 374 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_local_declaration_statement(&(yyval.decl), &(yyvsp[-1].decl)); }
#line 2610 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 52: /* local_decl_header: basic_type  */
#line 379 "$REPO_ROOT$/src/compiler/internal/grammar.y"
              { rule_local_declarations_set_type((yyvsp[0].number)); (yyval.number) = (yyvsp[0].number); }
#line 2616 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 53: /* local_declarations: %empty  */
#line 384 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.decl).node = 0; (yyval.decl).num = 0; }
#line 2622 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 54: /* local_declarations: local_declarations local_decl_header local_name_list ';'  */
#line 386 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_local_declarations(&(yyval.decl), &(yyvsp[-3].decl), &(yyvsp[-1].decl)); }
#line 2628 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 55: /* comma_expr: expr  */
#line 404 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                          { (yyval.node) = (yyvsp[0].node); }
#line 2634 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 56: /* comma_expr: comma_expr ',' expr  */
#line 405 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                          { rule_comma_expr(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2640 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 57: /* expr: ref lvalue  */
#line 409 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_expr_ref(&(yyval.node), (yyvsp[0].node)); }
#line 2646 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 58: /* expr: lvalue L_ASSIGN expr  */
#line 410 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_expr_assign(&(yyval.node), (yyvsp[-2].node), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 2652 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 59: /* expr: error L_ASSIGN expr  */
#line 411 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_expr_assign_error(&(yyval.node), (yyvsp[0].node)); }
#line 2658 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 60: /* expr: expr '?' expr ':' expr  */
#line 413 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_expr_ternary(&(yyval.node), (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2664 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 61: /* expr: expr L_QUESTION_QUESTION expr  */
#line 414 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_expr_nullish(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2670 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 62: /* expr: expr L_LOR expr  */
#line 415 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_expr_lor(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2676 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 63: /* expr: expr L_LAND expr  */
#line 416 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_expr_land(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2682 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 64: /* expr: expr '|' expr  */
#line 418 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { rule_expr_or(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2688 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 65: /* expr: expr '^' expr  */
#line 419 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { rule_expr_xor(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2694 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 66: /* expr: expr '&' expr  */
#line 420 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { rule_expr_and(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2700 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 67: /* expr: expr L_EQ expr  */
#line 422 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { rule_expr_eq(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2706 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 68: /* expr: expr L_NE expr  */
#line 423 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { rule_expr_ne(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2712 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 69: /* expr: expr L_ORDER expr  */
#line 424 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { rule_expr_order(&(yyval.node), (yyvsp[-2].node), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 2718 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 70: /* expr: expr '<' expr  */
#line 425 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { rule_expr_lt(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2724 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 71: /* expr: expr L_LSH expr  */
#line 427 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                     { rule_expr_lsh(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2730 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 72: /* expr: expr L_RSH expr  */
#line 428 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                     { rule_expr_rsh(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2736 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 73: /* expr: expr '+' expr  */
#line 430 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { rule_expr_add(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2742 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 74: /* expr: expr '-' expr  */
#line 431 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { rule_expr_sub(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2748 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 75: /* expr: expr '*' expr  */
#line 432 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { rule_expr_mul(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2754 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 76: /* expr: expr '%' expr  */
#line 433 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { rule_expr_mod(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2760 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 77: /* expr: expr '/' expr  */
#line 434 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { rule_expr_div(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 2766 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 78: /* expr: cast expr  */
#line 436 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                               { rule_expr_cast(&(yyval.node), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 2772 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 79: /* expr: L_INC lvalue  */
#line 437 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                               { rule_expr_pre_inc(&(yyval.node), (yyvsp[0].node)); }
#line 2778 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 80: /* expr: L_DEC lvalue  */
#line 438 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                               { rule_expr_pre_dec(&(yyval.node), (yyvsp[0].node)); }
#line 2784 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 81: /* expr: L_NOT expr  */
#line 439 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                               { rule_expr_not(&(yyval.node), (yyvsp[0].node)); }
#line 2790 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 82: /* expr: '~' expr  */
#line 440 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                               { rule_expr_compl(&(yyval.node), (yyvsp[0].node)); }
#line 2796 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 83: /* expr: '-' expr  */
#line 441 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                               { rule_expr_neg(&(yyval.node), (yyvsp[0].node)); }
#line 2802 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 84: /* expr: lvalue L_INC  */
#line 443 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_expr_post_inc(&(yyval.node), (yyvsp[-1].node)); }
#line 2808 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 85: /* expr: lvalue L_DEC  */
#line 444 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_expr_post_dec(&(yyval.node), (yyvsp[-1].node)); }
#line 2814 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 92: /* lvalue: primary_expr  */
#line 456 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                { (yyval.node) = rule_lvalue((yyvsp[0].node)); }
#line 2820 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 94: /* primary_expr: L_DEFINED_NAME  */
#line 466 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                     { rule_primary_expr_defined_name(&(yyval.node), (yyvsp[0].ihe)); }
#line 2826 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 95: /* primary_expr: L_IDENTIFIER  */
#line 467 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                     { rule_primary_expr_identifier(&(yyval.node), (yyvsp[0].string)); }
#line 2832 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 96: /* primary_expr: L_PARAMETER  */
#line 468 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                     { rule_primary_expr_parameter(&(yyval.node), (yyvsp[0].number)); }
#line 2838 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 98: /* primary_expr: '(' comma_expr ')'  */
#line 470 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                     { (yyval.node) = (yyvsp[-1].node); }
#line 2844 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 101: /* @8: %empty  */
#line 476 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            { rule_dollar_open(&(yyval.contextp)); }
#line 2850 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 102: /* primary_expr: '$' '(' @8 comma_expr ')'  */
#line 477 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_dollar_expr(&(yyval.node), (yyvsp[-2].contextp), (yyvsp[-1].node)); }
#line 2856 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 103: /* primary_expr: primary_expr L_ARROW identifier  */
#line 480 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_primary_expr_member_arrow(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].string)); }
#line 2862 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 104: /* primary_expr: primary_expr L_DOT identifier  */
#line 481 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                      { rule_primary_expr_member_dot(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].string)); }
#line 2868 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 105: /* primary_expr: primary_expr '[' comma_expr ']'  */
#line 486 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_index(&(yyval.node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 2874 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 106: /* primary_expr: primary_expr '[' '<' comma_expr ']'  */
#line 488 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_index_r(&(yyval.node), (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 2880 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 107: /* primary_expr: primary_expr '[' comma_expr L_RANGE comma_expr ']'  */
#line 490 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_nn(&(yyval.node), (yyvsp[-5].node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 2886 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 108: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE comma_expr ']'  */
#line 492 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_rn(&(yyval.node), (yyvsp[-6].node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 2892 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 109: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE '<' comma_expr ']'  */
#line 494 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_rr(&(yyval.node), (yyvsp[-7].node), (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 2898 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 110: /* primary_expr: primary_expr '[' comma_expr L_RANGE '<' comma_expr ']'  */
#line 496 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_nr(&(yyval.node), (yyvsp[-6].node), (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 2904 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 111: /* primary_expr: primary_expr '[' comma_expr L_RANGE ']'  */
#line 498 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_ne(&(yyval.node), (yyvsp[-4].node), (yyvsp[-2].node)); }
#line 2910 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 112: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE ']'  */
#line 500 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_re(&(yyval.node), (yyvsp[-5].node), (yyvsp[-2].node)); }
#line 2916 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 113: /* primary_expr: primary_expr '[' L_RANGE '<' comma_expr ']'  */
#line 502 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_nr(&(yyval.node), (yyvsp[-5].node), 0, (yyvsp[-1].node)); }
#line 2922 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 114: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE '<' expr ']'  */
#line 505 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_rr(&(yyval.node), (yyvsp[-7].node), (yyvsp[-4].node), (yyvsp[-1].node)); }
#line 2928 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 115: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE expr ']'  */
#line 507 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_range_rn(&(yyval.node), (yyvsp[-6].node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 2934 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 116: /* primary_expr: lambda_return_type '(' argument ')' block  */
#line 512 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_anon_func(&(yyval.node), &(yyvsp[-4].func_block), &(yyvsp[-2].argument), &(yyvsp[0].decl)); }
#line 2940 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 117: /* primary_expr: functional_open ':' ')'  */
#line 519 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_functional_1(&(yyval.node), (yyvsp[-2].number)); }
#line 2946 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 118: /* primary_expr: functional_open ',' arg_list ':' ')'  */
#line 521 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_functional_2(&(yyval.node), (yyvsp[-4].number), (yyvsp[-2].node)); }
#line 2952 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 119: /* primary_expr: L_FUNCTION_OPEN comma_expr ':' ')'  */
#line 523 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_primary_expr_functional_3(&(yyval.node), (yyvsp[-2].node)); }
#line 2958 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 120: /* primary_expr: L_MAPPING_OPEN opt_pair_list ']' ')'  */
#line 526 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { rule_primary_expr_mapping(&(yyval.node), (yyvsp[-2].node)); }
#line 2964 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 121: /* primary_expr: L_ARRAY_OPEN opt_arg_list '}' ')'  */
#line 527 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { rule_primary_expr_array(&(yyval.node), (yyvsp[-2].node)); }
#line 2970 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 122: /* call_open: '('  */
#line 537 "$REPO_ROOT$/src/compiler/internal/grammar.y"
       { rule_call_open(&(yyval.call_open).saved_context, &(yyval.call_open).saved_refs); }
#line 2976 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 123: /* function_call: efun_override call_open opt_arg_list ')'  */
#line 551 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_efun(&(yyval.node), (yyvsp[-3].number), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 2982 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 124: /* function_call: L_NEW call_open opt_arg_list ')'  */
#line 553 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_new(&(yyval.node), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 2988 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 125: /* function_call: L_NEW '(' L_CLASS L_DEFINED_NAME opt_class_init ')'  */
#line 555 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_new_class(&(yyval.node), (yyvsp[-2].ihe), (yyvsp[-1].node)); }
#line 2994 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 126: /* function_call: L_NEW '(' L_CLASS L_IDENTIFIER opt_class_init ')'  */
#line 557 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_new_class_undef(&(yyval.node), (yyvsp[-2].string), (yyvsp[-1].node)); }
#line 3000 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 127: /* function_call: L_DEFINED_NAME call_open opt_arg_list ')'  */
#line 559 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_defined_name(&(yyval.node), (yyvsp[-3].ihe), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 3006 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 128: /* function_call: function_name call_open opt_arg_list ')'  */
#line 561 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_name(&(yyval.node), (yyvsp[-3].string), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 3012 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 129: /* function_call: primary_expr '[' comma_expr ']' call_open opt_arg_list ')'  */
#line 563 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_indexed(&(yyval.node), (yyvsp[-6].node), (yyvsp[-4].node), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 3018 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 130: /* function_call: primary_expr L_ARROW identifier call_open opt_arg_list ')'  */
#line 565 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_arrow(&(yyval.node), (yyvsp[-5].node), (yyvsp[-3].string), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 3024 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 131: /* function_call: '(' '*' comma_expr ')' call_open opt_arg_list ')'  */
#line 567 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_function_call_star(&(yyval.node), (yyvsp[-4].node), (yyvsp[-1].node), (yyvsp[-2].call_open).saved_context, (yyvsp[-2].call_open).saved_refs); }
#line 3030 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 132: /* sscanf: L_SSCANF '(' expr ',' expr lvalue_list ')'  */
#line 578 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_sscanf(&(yyval.node), (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[-1].node)); }
#line 3036 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 133: /* parse_command: L_PARSE_COMMAND '(' expr ',' expr ',' expr lvalue_list ')'  */
#line 584 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_parse_command(&(yyval.node), (yyvsp[-6].node), (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[-1].node)); }
#line 3042 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 134: /* @9: %empty  */
#line 590 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.number) = rule_special_context_open(); }
#line 3048 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 135: /* catch: L_CATCH @9 expr_or_block  */
#line 592 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_catch(&(yyval.node), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 3054 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 136: /* @10: %empty  */
#line 598 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { (yyval.number) = rule_special_context_open(); }
#line 3060 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 137: /* time_expression: L_TIME_EXPRESSION @10 expr_or_block  */
#line 600 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_time_expression(&(yyval.node), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 3066 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 138: /* tree: L_TREE block  */
#line 606 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_tree_block(&(yyval.node), (yyvsp[0].decl).node); }
#line 3072 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 139: /* tree: L_TREE '(' comma_expr ')'  */
#line 608 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_tree_expr(&(yyval.node), (yyvsp[-1].node)); }
#line 3078 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 140: /* switch_header: L_SWITCH '(' comma_expr ')'  */
#line 619 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.switch_header).expr = (yyvsp[-1].node); rule_switch_pre(&(yyval.switch_header).saved_context, &(yyval.switch_header).saved_cases_size); }
#line 3084 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 141: /* switch_block: case switch_block  */
#line 624 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_switch_block_case(&(yyval.node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 3090 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 142: /* switch_block: statement switch_block  */
#line 625 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_switch_block_stmt(&(yyval.node), (yyvsp[-1].node), (yyvsp[0].node)); }
#line 3096 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 143: /* switch_block: %empty  */
#line 626 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_switch_block_empty(&(yyval.node)); }
#line 3102 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 144: /* case: L_CASE case_label ':'  */
#line 633 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_case_single(&(yyval.node), (yyvsp[-1].node)); }
#line 3108 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 145: /* case: L_CASE case_label L_RANGE case_label ':'  */
#line 635 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_case_range(&(yyval.node), (yyvsp[-3].node), (yyvsp[-1].node)); }
#line 3114 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 146: /* case: L_CASE case_label L_RANGE ':'  */
#line 637 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_case_range_from(&(yyval.node), (yyvsp[-2].node)); }
#line 3120 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 147: /* case: L_CASE L_RANGE case_label ':'  */
#line 639 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_case_range_to(&(yyval.node), (yyvsp[-1].node)); }
#line 3126 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 148: /* case: L_DEFAULT ':'  */
#line 641 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_case_default(&(yyval.node)); }
#line 3132 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 149: /* case_label: constant  */
#line 647 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_case_label_constant(&(yyval.node), (yyvsp[0].number)); }
#line 3138 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 150: /* case_label: string_const  */
#line 648 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_case_label_string(&(yyval.node), (yyvsp[0].string)); }
#line 3144 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 151: /* for_expr: %empty  */
#line 658 "$REPO_ROOT$/src/compiler/internal/grammar.y"
              { (yyval.node) = 0; }
#line 3150 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 153: /* for_init: for_expr  */
#line 665 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_for_init_expr(&(yyval.decl), (yyvsp[0].node)); }
#line 3156 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 154: /* for_init: single_new_local_def_with_init  */
#line 667 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_for_init_local(&(yyval.decl), (yyvsp[0].node)); }
#line 3162 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 155: /* foreach_var: L_DEFINED_NAME  */
#line 672 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                          { rule_foreach_var_defined(&(yyval.decl), (yyvsp[0].ihe)); }
#line 3168 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 156: /* foreach_var: single_new_local_def  */
#line 673 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                          { rule_foreach_var_new_local(&(yyval.decl), (yyvsp[0].number)); }
#line 3174 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 157: /* foreach_var: L_IDENTIFIER  */
#line 674 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                          { rule_foreach_var_identifier(&(yyval.decl), (yyvsp[0].string)); }
#line 3180 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 158: /* foreach_vars: foreach_var  */
#line 680 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_foreach_vars_single(&(yyval.decl), &(yyvsp[0].decl)); }
#line 3186 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 159: /* foreach_vars: foreach_var ',' foreach_var  */
#line 682 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_foreach_vars_double(&(yyval.decl), &(yyvsp[-2].decl), &(yyvsp[0].decl)); }
#line 3192 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 160: /* type_decl: class_header member_list '}'  */
#line 693 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_define_class_members((yyvsp[-2].class_header).ihe, (yyvsp[-2].class_header).classname_index); (yyval.node) = 0; }
#line 3198 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 161: /* class_header: type_modifier_list L_CLASS identifier '{'  */
#line 699 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.class_header).ihe = rule_define_class(&(yyval.class_header).classname_index, (yyvsp[-1].string)); }
#line 3204 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 163: /* $@11: %empty  */
#line 705 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                           { rule_member_list_set_type((yyvsp[0].number)); }
#line 3210 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 167: /* member_name: optional_star identifier  */
#line 717 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_member_name((yyvsp[-1].number), (yyvsp[0].string)); }
#line 3216 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 168: /* class_init: identifier ':' expr  */
#line 722 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                       { (yyval.node) = rule_class_init((yyvsp[-2].string), (yyvsp[0].node)); }
#line 3222 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 169: /* opt_class_init: %empty  */
#line 727 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { (yyval.node) = rule_opt_class_init_empty(); }
#line 3228 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 170: /* opt_class_init: opt_class_init ',' class_init  */
#line 728 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { (yyval.node) = rule_opt_class_init((yyvsp[-2].node), (yyvsp[0].node)); }
#line 3234 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 171: /* type: type_modifier_list opt_basic_type  */
#line 740 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                     { (yyval.number) = rule_type((yyvsp[-1].number), (yyvsp[0].number)); }
#line 3240 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 172: /* type_modifier_list: %empty  */
#line 745 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                         { (yyval.number) = 0; }
#line 3246 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 173: /* type_modifier_list: L_TYPE_MODIFIER type_modifier_list  */
#line 746 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                         { (yyval.number) = rule_type_modifier_list((yyvsp[-1].number), (yyvsp[0].number)); }
#line 3252 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 175: /* opt_basic_type: %empty  */
#line 752 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            { (yyval.number) = rule_opt_basic_type_empty(); }
#line 3258 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 177: /* basic_type: opt_atomic_type L_ARRAY  */
#line 758 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { (yyval.number) = (yyvsp[-1].number) | TYPE_MOD_ARRAY; }
#line 3264 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 179: /* opt_atomic_type: %empty  */
#line 764 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            { (yyval.number) = rule_opt_basic_type_empty(); }
#line 3270 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 181: /* atomic_type: L_CLASS L_DEFINED_NAME  */
#line 770 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { (yyval.number) = rule_atomic_type_class((yyvsp[0].ihe)); }
#line 3276 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 182: /* atomic_type: L_CLASS L_IDENTIFIER  */
#line 771 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { (yyval.number) = rule_atomic_type_class_identifier((yyvsp[0].string)); }
#line 3282 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 184: /* arg_type: basic_type ref  */
#line 777 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { (yyval.number) = (yyvsp[-1].number) | LOCAL_MOD_REF; }
#line 3288 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 185: /* cast: '(' basic_type optional_star ')'  */
#line 782 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                    { (yyval.number) = rule_cast((yyvsp[-2].number), (yyvsp[-1].number)); }
#line 3294 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 186: /* optional_star: %empty  */
#line 787 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.number) = 0; }
#line 3300 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 187: /* optional_star: '*'  */
#line 788 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.number) = TYPE_MOD_ARRAY; }
#line 3306 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 188: /* identifier: L_DEFINED_NAME  */
#line 798 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { (yyval.string) = rule_identifier_defined_name((yyvsp[0].ihe)); }
#line 3312 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 191: /* new_local_name: L_DEFINED_NAME  */
#line 805 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                    { (yyval.string) = rule_new_local_name_redefine((yyvsp[0].ihe)); }
#line 3318 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 192: /* efun_override: L_EFUN L_COLON_COLON identifier  */
#line 810 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { (yyval.number) = rule_efun_override((yyvsp[0].string)); }
#line 3324 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 193: /* efun_override: L_EFUN L_COLON_COLON L_NEW  */
#line 811 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { (yyval.number) = rule_efun_override_new(); }
#line 3330 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 195: /* function_name: L_COLON_COLON identifier  */
#line 822 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { (yyval.string) = rule_function_name_colon_colon((yyvsp[0].string)); }
#line 3336 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 196: /* function_name: L_BASIC_TYPE L_COLON_COLON identifier  */
#line 823 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { (yyval.string) = rule_function_name_type((yyvsp[-2].number), (yyvsp[0].string)); }
#line 3342 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 197: /* function_name: identifier L_COLON_COLON identifier  */
#line 824 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { (yyval.string) = rule_function_name_obj((yyvsp[-2].string), (yyvsp[0].string)); }
#line 3348 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 198: /* inheritance: type_modifier_list L_INHERIT string_const ';'  */
#line 830 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { if (rule_inheritence(&(yyval.node), (yyvsp[-3].number), (yyvsp[-1].string))) { YYACCEPT; } }
#line 3354 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 199: /* modifier_change: type_modifier_list ':'  */
#line 835 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                          { (yyval.node) = rule_modifier_change((yyvsp[-1].number)); }
#line 3360 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 200: /* argument: %empty  */
#line 846 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.argument).num_arg = 0; (yyval.argument).flags = 0; }
#line 3366 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 202: /* argument: argument_list L_DOT_DOT_DOT  */
#line 849 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_argument_varargs(&(yyval.argument), &(yyvsp[-1].argument)); }
#line 3372 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 203: /* argument_list: param_decl  */
#line 855 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_argument_list_single(&(yyval.argument), (yyvsp[0].number)); }
#line 3378 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 204: /* argument_list: argument_list ',' param_decl  */
#line 857 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_argument_list_multi(&(yyval.argument), &(yyvsp[-2].argument), (yyvsp[0].number)); }
#line 3384 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 205: /* param_decl: arg_type optional_star  */
#line 867 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.number) = rule_param_decl_typed((yyvsp[-1].number) | (yyvsp[0].number)); }
#line 3390 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 206: /* param_decl: arg_type optional_star new_local_name optional_default_arg_value  */
#line 869 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.number) = rule_param_decl_typed_name((yyvsp[-3].number) | (yyvsp[-2].number), (yyvsp[-1].string), (yyvsp[0].node)); }
#line 3396 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 207: /* param_decl: new_local_name  */
#line 871 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.number) = rule_param_decl_untyped_name((yyvsp[0].string)); }
#line 3402 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 208: /* optional_default_arg_value: %empty  */
#line 876 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                          { (yyval.node) = 0; }
#line 3408 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 209: /* optional_default_arg_value: ':' L_FUNCTION_OPEN comma_expr ':' ')'  */
#line 877 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                            { (yyval.node) = rule_default_arg_value((yyvsp[-2].node)); }
#line 3414 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 210: /* local_name_list: new_local_def  */
#line 883 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_local_name_list_single(&(yyval.decl), (yyvsp[0].node)); }
#line 3420 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 211: /* local_name_list: new_local_def ',' local_name_list  */
#line 885 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_local_name_list_multi(&(yyval.decl), (yyvsp[-2].node), &(yyvsp[0].decl)); }
#line 3426 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 212: /* new_local_def: optional_star new_local_name  */
#line 891 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.node) = rule_new_local_def((yyvsp[0].string), (yyvsp[-1].number)); }
#line 3432 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 213: /* new_local_def: optional_star new_local_name L_ASSIGN expr  */
#line 893 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.node) = rule_new_local_def_with_init((yyvsp[-2].string), (yyvsp[-3].number), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 3438 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 214: /* single_new_local_def: arg_type optional_star new_local_name  */
#line 899 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_single_new_local_def(&(yyval.number), (yyvsp[-2].number) | (yyvsp[-1].number), (yyvsp[0].string)); }
#line 3444 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 215: /* single_new_local_def_with_init: single_new_local_def L_ASSIGN expr  */
#line 905 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.node) = rule_single_new_local_def_with_init((yyvsp[-2].number), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 3450 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 218: /* new_name: optional_star identifier  */
#line 921 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                         { rule_new_name((yyvsp[-1].number), (yyvsp[0].string)); }
#line 3456 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 219: /* new_name: optional_star identifier L_ASSIGN expr  */
#line 922 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { rule_new_name_with_init((yyvsp[-3].number), (yyvsp[-2].string), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 3462 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 220: /* lambda_return_type: L_BASIC_TYPE  */
#line 933 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                { rule_lambda_return_type(&(yyval.func_block), (yyvsp[0].number)); }
#line 3468 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 222: /* functional_open: L_FUNCTION_OPEN efun_override  */
#line 942 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { (yyval.number) = rule_functional_open((yyvsp[0].number)); }
#line 3474 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 223: /* assoc_pair: expr ':' expr  */
#line 952 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                 { rule_assoc_pair(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3480 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 224: /* spread_expr: expr  */
#line 957 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { rule_spread_expr_normal(&(yyval.node), (yyvsp[0].node)); }
#line 3486 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 225: /* spread_expr: expr L_DOT_DOT_DOT  */
#line 958 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { rule_spread_expr_dots(&(yyval.node), (yyvsp[-1].node)); }
#line 3492 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 226: /* arg_list: spread_expr  */
#line 964 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_arg_list_single(&(yyval.node), (yyvsp[0].node)); }
#line 3498 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 227: /* arg_list: arg_list ',' spread_expr  */
#line 966 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_arg_list_multi(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3504 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 228: /* opt_arg_list: %empty  */
#line 972 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_opt_arg_list_empty(&(yyval.node)); }
#line 3510 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 229: /* opt_arg_list: arg_list  */
#line 973 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_opt_arg_list(&(yyval.node), (yyvsp[0].node)); }
#line 3516 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 230: /* opt_arg_list: arg_list ','  */
#line 974 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_opt_arg_list(&(yyval.node), (yyvsp[-1].node)); }
#line 3522 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 231: /* pair_list: assoc_pair  */
#line 980 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_pair_list_single(&(yyval.node), (yyvsp[0].node)); }
#line 3528 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 232: /* pair_list: pair_list ',' assoc_pair  */
#line 982 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_pair_list_multi(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node)); }
#line 3534 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 233: /* opt_pair_list: %empty  */
#line 988 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { rule_opt_pair_list_empty(&(yyval.node)); }
#line 3540 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 234: /* opt_pair_list: pair_list  */
#line 989 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { rule_opt_pair_list(&(yyval.node), (yyvsp[0].node)); }
#line 3546 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 235: /* opt_pair_list: pair_list ','  */
#line 990 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { rule_opt_pair_list(&(yyval.node), (yyvsp[-1].node)); }
#line 3552 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 236: /* lvalue_list: %empty  */
#line 995 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { (yyval.node) = rule_lvalue_list_empty(); }
#line 3558 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 237: /* lvalue_list: ',' lvalue lvalue_list  */
#line 996 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { (yyval.node) = rule_lvalue_list((yyvsp[-1].node), (yyvsp[0].node)); }
#line 3564 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 238: /* expr_or_block: block  */
#line 1001 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                         { (yyval.node) = rule_expr_or_block_block((yyvsp[0].decl)); }
#line 3570 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 239: /* expr_or_block: '(' comma_expr ')'  */
#line 1002 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                         { (yyval.node) = rule_expr_or_block_expr((yyvsp[-1].node)); }
#line 3576 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 241: /* string: string_literal  */
#line 1017 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                  { rule_string(&(yyval.node), (yyvsp[0].string)); }
#line 3582 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 243: /* string_literal: string_literal L_STRING  */
#line 1025 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { (yyval.string) = rule_string_literal_concat((yyvsp[-1].string), (yyvsp[0].string)); }
#line 3588 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 245: /* string_const: '(' string_const ')'  */
#line 1032 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { (yyval.string) = (yyvsp[-1].string); }
#line 3594 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 246: /* string_const: string_const '+' string_const  */
#line 1033 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                   { (yyval.string) = rule_string_literal_concat((yyvsp[-2].string), (yyvsp[0].string)); }
#line 3600 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 247: /* number: L_NUMBER  */
#line 1037 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            { rule_number(&(yyval.node), (yyvsp[0].number)); }
#line 3606 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 248: /* real: L_REAL  */
#line 1041 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { rule_real(&(yyval.node), (yyvsp[0].real)); }
#line 3612 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 249: /* constant: constant '|' constant  */
#line 1047 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                           { rule_constant_or(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3618 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 250: /* constant: constant '^' constant  */
#line 1048 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                           { rule_constant_xor(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3624 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 251: /* constant: constant '&' constant  */
#line 1049 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                           { rule_constant_and(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3630 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 252: /* constant: constant L_EQ constant  */
#line 1050 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_eq(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3636 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 253: /* constant: constant L_NE constant  */
#line 1051 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_ne(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3642 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 254: /* constant: constant L_ORDER constant  */
#line 1052 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                               { rule_constant_order(&(yyval.number), (yyvsp[-2].number), (yyvsp[-1].number), (yyvsp[0].number)); }
#line 3648 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 255: /* constant: constant '<' constant  */
#line 1053 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_lt(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3654 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 256: /* constant: constant L_LSH constant  */
#line 1054 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_lsh(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3660 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 257: /* constant: constant L_RSH constant  */
#line 1055 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_rsh(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3666 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 258: /* constant: constant '+' constant  */
#line 1056 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_add(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3672 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 259: /* constant: constant '-' constant  */
#line 1057 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_sub(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3678 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 260: /* constant: constant '*' constant  */
#line 1058 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_mul(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3684 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 261: /* constant: constant '%' constant  */
#line 1059 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_mod(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3690 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 262: /* constant: constant '/' constant  */
#line 1060 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_div(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number)); }
#line 3696 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 263: /* constant: '(' constant ')'  */
#line 1061 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { (yyval.number) = (yyvsp[-1].number); }
#line 3702 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 264: /* constant: L_NUMBER  */
#line 1062 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { (yyval.number) = (yyvsp[0].number); }
#line 3708 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 265: /* constant: '-' L_NUMBER  */
#line 1063 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_neg(&(yyval.number), (yyvsp[0].number)); }
#line 3714 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 266: /* constant: L_NOT L_NUMBER  */
#line 1064 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_not(&(yyval.number), (yyvsp[0].number)); }
#line 3720 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 267: /* constant: '~' L_NUMBER  */
#line 1065 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                             { rule_constant_compl(&(yyval.number), (yyvsp[0].number)); }
#line 3726 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;


#line 3730 "$REPO_ROOT$/build/src/grammar.autogen.cc"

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

#line 1068 "$REPO_ROOT$/src/compiler/internal/grammar.y"

