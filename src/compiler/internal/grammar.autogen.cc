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


#line 108 "$REPO_ROOT$/build/src/grammar.autogen.cc"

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
  YYSYMBOL_72_ = 72,                       /* ':'  */
  YYSYMBOL_73_ = 73,                       /* ','  */
  YYSYMBOL_74_ = 74,                       /* '{'  */
  YYSYMBOL_75_ = 75,                       /* '}'  */
  YYSYMBOL_76_ = 76,                       /* '$'  */
  YYSYMBOL_77_ = 77,                       /* '['  */
  YYSYMBOL_78_ = 78,                       /* ']'  */
  YYSYMBOL_YYACCEPT = 79,                  /* $accept  */
  YYSYMBOL_all = 80,                       /* all  */
  YYSYMBOL_program = 81,                   /* program  */
  YYSYMBOL_possible_semi_colon = 82,       /* possible_semi_colon  */
  YYSYMBOL_inheritance = 83,               /* inheritance  */
  YYSYMBOL_real = 84,                      /* real  */
  YYSYMBOL_number = 85,                    /* number  */
  YYSYMBOL_optional_star = 86,             /* optional_star  */
  YYSYMBOL_block_or_semi = 87,             /* block_or_semi  */
  YYSYMBOL_identifier = 88,                /* identifier  */
  YYSYMBOL_function = 89,                  /* function  */
  YYSYMBOL_90_1 = 90,                      /* $@1  */
  YYSYMBOL_91_2 = 91,                      /* @2  */
  YYSYMBOL_def = 92,                       /* def  */
  YYSYMBOL_modifier_change = 93,           /* modifier_change  */
  YYSYMBOL_member_name = 94,               /* member_name  */
  YYSYMBOL_member_name_list = 95,          /* member_name_list  */
  YYSYMBOL_member_list = 96,               /* member_list  */
  YYSYMBOL_97_3 = 97,                      /* $@3  */
  YYSYMBOL_class_header = 98,              /* class_header  */
  YYSYMBOL_type_decl = 99,                 /* type_decl  */
  YYSYMBOL_new_local_name = 100,           /* new_local_name  */
  YYSYMBOL_atomic_type = 101,              /* atomic_type  */
  YYSYMBOL_opt_atomic_type = 102,          /* opt_atomic_type  */
  YYSYMBOL_basic_type = 103,               /* basic_type  */
  YYSYMBOL_arg_type = 104,                 /* arg_type  */
  YYSYMBOL_optional_default_arg_value = 105, /* optional_default_arg_value  */
  YYSYMBOL_new_arg = 106,                  /* new_arg  */
  YYSYMBOL_argument = 107,                 /* argument  */
  YYSYMBOL_argument_list = 108,            /* argument_list  */
  YYSYMBOL_type_modifier_list = 109,       /* type_modifier_list  */
  YYSYMBOL_type = 110,                     /* type  */
  YYSYMBOL_cast = 111,                     /* cast  */
  YYSYMBOL_opt_basic_type = 112,           /* opt_basic_type  */
  YYSYMBOL_name_list = 113,                /* name_list  */
  YYSYMBOL_new_name = 114,                 /* new_name  */
  YYSYMBOL_block = 115,                    /* block  */
  YYSYMBOL_116_4 = 116,                    /* @4  */
  YYSYMBOL_decl_block = 117,               /* decl_block  */
  YYSYMBOL_local_decl_header = 118,        /* local_decl_header  */
  YYSYMBOL_local_declarations = 119,       /* local_declarations  */
  YYSYMBOL_new_local_def = 120,            /* new_local_def  */
  YYSYMBOL_single_new_local_def = 121,     /* single_new_local_def  */
  YYSYMBOL_single_new_local_def_with_init = 122, /* single_new_local_def_with_init  */
  YYSYMBOL_local_name_list = 123,          /* local_name_list  */
  YYSYMBOL_local_decl_statement_header = 124, /* local_decl_statement_header  */
  YYSYMBOL_local_declaration_statement = 125, /* local_declaration_statement  */
  YYSYMBOL_block_statements = 126,         /* block_statements  */
  YYSYMBOL_statement = 127,                /* statement  */
  YYSYMBOL_while = 128,                    /* while  */
  YYSYMBOL_129_5 = 129,                    /* $@5  */
  YYSYMBOL_do = 130,                       /* do  */
  YYSYMBOL_131_6 = 131,                    /* $@6  */
  YYSYMBOL_for = 132,                      /* for  */
  YYSYMBOL_133_7 = 133,                    /* $@7  */
  YYSYMBOL_foreach_var = 134,              /* foreach_var  */
  YYSYMBOL_foreach_vars = 135,             /* foreach_vars  */
  YYSYMBOL_foreach = 136,                  /* foreach  */
  YYSYMBOL_137_8 = 137,                    /* $@8  */
  YYSYMBOL_for_expr = 138,                 /* for_expr  */
  YYSYMBOL_first_for_expr = 139,           /* first_for_expr  */
  YYSYMBOL_switch_header = 140,            /* switch_header  */
  YYSYMBOL_switch = 141,                   /* switch  */
  YYSYMBOL_switch_block = 142,             /* switch_block  */
  YYSYMBOL_case = 143,                     /* case  */
  YYSYMBOL_case_label = 144,               /* case_label  */
  YYSYMBOL_constant = 145,                 /* constant  */
  YYSYMBOL_comma_expr = 146,               /* comma_expr  */
  YYSYMBOL_ref = 147,                      /* ref  */
  YYSYMBOL_expr = 148,                     /* expr  */
  YYSYMBOL_return = 149,                   /* return  */
  YYSYMBOL_opt_arg_list = 150,             /* opt_arg_list  */
  YYSYMBOL_spread_expr = 151,              /* spread_expr  */
  YYSYMBOL_arg_list = 152,                 /* arg_list  */
  YYSYMBOL_opt_pair_list = 153,            /* opt_pair_list  */
  YYSYMBOL_pair_list = 154,                /* pair_list  */
  YYSYMBOL_assoc_pair = 155,               /* assoc_pair  */
  YYSYMBOL_lvalue = 156,                   /* lvalue  */
  YYSYMBOL_l_new_function_open = 157,      /* l_new_function_open  */
  YYSYMBOL_anon_func_header = 158,         /* anon_func_header  */
  YYSYMBOL_dollar_header = 159,            /* dollar_header  */
  YYSYMBOL_primary_expr = 160,             /* primary_expr  */
  YYSYMBOL_expr_or_block = 161,            /* expr_or_block  */
  YYSYMBOL_catch_header = 162,             /* catch_header  */
  YYSYMBOL_catch = 163,                    /* catch  */
  YYSYMBOL_tree = 164,                     /* tree  */
  YYSYMBOL_sscanf = 165,                   /* sscanf  */
  YYSYMBOL_parse_command = 166,            /* parse_command  */
  YYSYMBOL_time_header = 167,              /* time_header  */
  YYSYMBOL_time_expression = 168,          /* time_expression  */
  YYSYMBOL_lvalue_list = 169,              /* lvalue_list  */
  YYSYMBOL_string = 170,                   /* string  */
  YYSYMBOL_string_con1 = 171,              /* string_con1  */
  YYSYMBOL_string_con2 = 172,              /* string_con2  */
  YYSYMBOL_class_init = 173,               /* class_init  */
  YYSYMBOL_opt_class_init = 174,           /* opt_class_init  */
  YYSYMBOL_func_call_pre = 175,            /* func_call_pre  */
  YYSYMBOL_function_call = 176,            /* function_call  */
  YYSYMBOL_efun_override = 177,            /* efun_override  */
  YYSYMBOL_function_name = 178,            /* function_name  */
  YYSYMBOL_cond = 179,                     /* cond  */
  YYSYMBOL_optional_else_part = 180        /* optional_else_part  */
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
#define YYLAST   1825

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
       2,     2,     2,     2,     2,     2,    76,    66,    59,     2,
      70,    71,    65,    63,    73,    64,     2,    67,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    72,    69,
      62,     2,     2,    56,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    77,     2,    78,    58,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    74,    57,    75,    68,     2,     2,     2,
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
       0,   230,   230,   234,   235,   238,   240,   244,   248,   252,
     256,   257,   261,   262,   263,   267,   268,   272,   273,   272,
     278,   279,   280,   281,   282,   286,   290,   294,   295,   298,
     300,   300,   305,   312,   320,   321,   325,   326,   327,   331,
     332,   336,   337,   341,   342,   346,   347,   351,   355,   359,
     367,   371,   372,   379,   383,   391,   394,   398,   402,   409,
     411,   417,   418,   422,   423,   428,   427,   433,   433,   433,
     436,   445,   449,   456,   460,   467,   474,   481,   485,   492,
     500,   508,   512,   519,   526,   534,   538,   539,   540,   541,
     542,   543,   547,   551,   555,   563,   562,   573,   572,   583,
     582,   593,   597,   601,   608,   612,   620,   619,   631,   634,
     638,   642,   649,   657,   664,   668,   673,   679,   683,   687,
     691,   695,   702,   706,   713,   717,   721,   725,   729,   733,
     737,   741,   745,   749,   753,   757,   761,   765,   769,   773,
     777,   781,   785,   792,   796,   803,   807,   811,   815,   819,
     823,   827,   831,   835,   839,   843,   847,   851,   855,   859,
     863,   867,   871,   875,   879,   883,   887,   891,   895,   899,
     903,   907,   911,   915,   919,   923,   924,   925,   926,   927,
     928,   932,   933,   938,   941,   945,   952,   956,   963,   967,
     975,   978,   982,   989,   993,  1000,  1007,  1014,  1015,  1022,
    1029,  1036,  1037,  1041,  1045,  1049,  1053,  1057,  1061,  1065,
    1069,  1073,  1077,  1081,  1085,  1089,  1093,  1097,  1101,  1105,
    1106,  1110,  1111,  1112,  1116,  1120,  1124,  1128,  1132,  1139,
    1140,  1144,  1152,  1157,  1164,  1174,  1178,  1182,  1190,  1196,
    1197,  1201,  1205,  1206,  1210,  1217,  1218,  1225,  1230,  1231,
    1235,  1242,  1246,  1250,  1254,  1258,  1262,  1266,  1270,  1274,
    1281,  1282,  1286,  1287,  1288,  1289,  1293,  1300,  1304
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
  "'%'", "'/'", "'~'", "';'", "'('", "')'", "':'", "','", "'{'", "'}'",
  "'$'", "'['", "']'", "$accept", "all", "program", "possible_semi_colon",
  "inheritance", "real", "number", "optional_star", "block_or_semi",
  "identifier", "function", "$@1", "@2", "def", "modifier_change",
  "member_name", "member_name_list", "member_list", "$@3", "class_header",
  "type_decl", "new_local_name", "atomic_type", "opt_atomic_type",
  "basic_type", "arg_type", "optional_default_arg_value", "new_arg",
  "argument", "argument_list", "type_modifier_list", "type", "cast",
  "opt_basic_type", "name_list", "new_name", "block", "@4", "decl_block",
  "local_decl_header", "local_declarations", "new_local_def",
  "single_new_local_def", "single_new_local_def_with_init",
  "local_name_list", "local_decl_statement_header",
  "local_declaration_statement", "block_statements", "statement", "while",
  "$@5", "do", "$@6", "for", "$@7", "foreach_var", "foreach_vars",
  "foreach", "$@8", "for_expr", "first_for_expr", "switch_header",
  "switch", "switch_block", "case", "case_label", "constant", "comma_expr",
  "ref", "expr", "return", "opt_arg_list", "spread_expr", "arg_list",
  "opt_pair_list", "pair_list", "assoc_pair", "lvalue",
  "l_new_function_open", "anon_func_header", "dollar_header",
  "primary_expr", "expr_or_block", "catch_header", "catch", "tree",
  "sscanf", "parse_command", "time_header", "time_expression",
  "lvalue_list", "string", "string_con1", "string_con2", "class_init",
  "opt_class_init", "func_call_pre", "function_call", "efun_override",
  "function_name", "cond", "optional_else_part", YY_NULLPTR
  };
  return yy_sname[yysymbol];
}
#endif

#define YYPACT_NINF (-373)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-263)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -373,    58,    52,  -373,    65,  -373,  -373,   111,  -373,  -373,
    -373,   173,   135,  -373,  -373,  -373,    15,  -373,    26,    38,
    -373,    49,   168,  -373,  -373,  -373,   212,   171,   164,   253,
    -373,  -373,  -373,    26,     0,   243,   199,   229,   257,  -373,
    -373,  -373,     4,  -373,   135,  -373,  -373,   135,   134,    26,
    -373,  -373,  -373,  1667,   186,   212,  -373,   212,   281,   290,
    -373,  -373,   354,  -373,  -373,   338,   -16,     1,   340,   277,
     277,  1667,   212,  1221,   545,  1667,  -373,   315,  -373,  -373,
     322,  -373,   330,  -373,    46,  1667,  1667,   923,   349,  -373,
    -373,   373,  1667,   277,  1411,   215,   254,   352,  1667,    81,
     112,  -373,  -373,  -373,  -373,   112,  -373,  -373,   243,  -373,
     361,   361,    69,   408,  -373,   135,  -373,  1667,   212,  -373,
    1297,   148,  1371,  -373,    25,  -373,  -373,  -373,  1337,   364,
    -373,   370,   435,   369,   383,  -373,   299,  1411,   361,  1667,
    1667,   409,  1297,  1667,  -373,  -373,  -373,  -373,   103,  1667,
     135,   130,  -373,   212,  -373,  -373,  1667,  1667,  1667,  1667,
    1667,  1667,  1667,  1667,  1667,  1667,  1667,  1667,  1667,  1667,
    1667,  1667,  1667,  1667,  -373,  -373,  1667,   387,  1667,    69,
     194,   212,   212,  1071,  1667,  -373,  -373,  -373,  1297,  1297,
    -373,  -373,  -373,   413,   135,  -373,   391,    -5,  -373,  1411,
    -373,   405,  -373,  -373,  -373,   411,  1145,  1667,   412,   621,
     414,  1667,   510,  1186,   342,   415,   198,   697,   220,   416,
    -373,  -373,  1557,  1485,  1041,   235,   235,   242,   889,   617,
     769,  1738,   344,   344,   242,   211,   211,  -373,  -373,  -373,
    1411,  -373,   311,   417,  -373,   361,  -373,   422,  1667,    30,
     240,   419,   432,  -373,   379,  -373,  -373,   175,  -373,  -373,
    -373,  1411,  -373,  -373,  -373,  1411,  1667,  1667,  -373,  -373,
    -373,  -373,    11,   434,   436,   445,  -373,   449,   453,   461,
     463,  1445,  -373,  -373,  -373,  -373,   135,   697,   430,   697,
    -373,  -373,  -373,  -373,   460,  -373,   182,  -373,  -373,   361,
    -373,  1667,   464,  1667,   462,  1297,  1667,   140,   393,   361,
    -373,  -373,  -373,   466,    12,  -373,  1262,  1707,   252,   261,
     697,  1667,  1667,  1667,   849,   997,   184,  -373,  -373,  -373,
     185,   379,   467,   472,  -373,  -373,  -373,  -373,  -373,  1297,
    1411,  -373,  -373,   471,   -36,   469,  -373,  1667,  -373,   129,
    1297,   501,  -373,  -373,  -373,  -373,  -373,   277,   473,  1667,
    -373,   212,  -373,  -373,   275,   284,   287,   524,   135,   546,
    -373,  -373,   489,   487,  -373,  -373,  -373,   488,   530,  -373,
     550,   135,  -373,   145,   493,  -373,  -373,  1667,  -373,   144,
     589,   151,  -373,   507,  1667,   506,  -373,  1262,   508,  -373,
     849,  -373,  -373,   511,   379,  1667,  1519,   184,  1667,  1667,
    -373,   142,   519,  -373,   135,   773,  -373,   163,  1113,  -373,
    -373,  -373,  -373,   317,  -373,   528,  1667,   560,   849,  1667,
    -373,  1411,   526,  -373,   963,  1411,  -373,   596,    80,   597,
     598,    80,   113,  1631,   547,  -373,   542,   773,   537,   773,
    -373,  -373,   543,  -373,  1411,   849,  -373,  -373,   293,  1593,
    -373,  -373,   544,  -373,  -373,   278,    95,  -373,   174,   174,
     174,   174,   174,   174,   174,   174,   174,   174,   174,   174,
     174,   174,  -373,  -373,  -373,  -373,  -373,  -373,   548,   549,
     849,  -373,  -373,  -373,   556,   174,   401,   401,   351,   693,
    1685,  1758,   363,   363,   351,   223,   223,  -373,  -373,  -373,
    -373,  -373,  -373,  -373,   849,  -373
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       4,     0,    55,     1,    55,    22,    20,     5,    24,    29,
      23,    60,    10,    56,     6,     3,    40,    36,     0,     0,
      25,    41,     0,    59,    57,    11,     0,     0,    61,     0,
      33,    30,   245,     0,     0,   242,    37,    38,     0,    42,
      15,    16,    63,    21,    10,    37,    38,    10,     0,     0,
       7,   246,    32,     0,     0,     0,    62,     0,    27,     0,
     243,   244,     0,     9,     8,   199,   202,   203,     0,     0,
       0,     0,     0,     0,     0,     0,   197,     0,   231,   145,
       0,   237,     0,   204,     0,     0,     0,     0,     0,   180,
     179,     0,     0,     0,    64,     0,     0,     0,     0,   175,
       0,   221,   222,   176,   177,     0,   178,   219,   241,   201,
       0,     0,    40,    63,    26,    10,    31,     0,     0,   250,
       0,     0,     0,   168,   196,   169,   170,   263,   186,     0,
     188,   184,     0,     0,   191,   193,     0,   143,   198,     0,
       0,   250,     0,     0,    65,   233,   172,   171,    36,     0,
      10,     0,   200,     0,   167,   146,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   173,   174,     0,     0,     0,    40,
       0,     0,     0,     0,     0,   229,   232,   238,     0,     0,
      35,    34,    49,    43,    10,    53,     0,    51,    28,   148,
     264,     0,   261,   260,   187,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     220,   265,   152,   151,   150,   160,   161,   158,     0,   153,
     154,   155,   156,   157,   159,   162,   163,   164,   165,   166,
     147,   224,     0,     0,   205,   206,   207,     0,     0,     0,
       0,     0,     0,    44,    47,    18,    52,    40,   255,   228,
     189,   195,   227,   194,   226,   144,     0,     0,   248,   248,
     252,   234,     0,     0,     0,     0,    97,     0,     0,     0,
       0,     0,    92,    79,    67,    91,    10,     0,     0,     0,
      87,    88,    68,    69,     0,    89,     0,    90,    86,     0,
      58,     0,     0,     0,     0,     0,     0,     0,     0,   218,
     230,   251,   256,    45,     0,    54,   239,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    40,    93,    94,   181,
       0,     0,    77,     0,    83,    66,    82,    71,    85,     0,
     149,   225,   223,     0,     0,     0,   217,     0,   212,     0,
       0,     0,    48,    14,    13,    19,    12,     0,     0,     0,
     253,     0,   254,    84,     0,     0,     0,     0,    10,     0,
     111,   110,     0,   109,   101,   103,   102,   104,     0,   182,
      73,    10,    80,    40,     0,   258,   214,     0,   213,     0,
     143,     0,   208,     0,     0,   239,   235,   239,     0,   249,
       0,   112,    95,     0,     0,     0,     0,    40,     0,     0,
      78,     0,     0,    70,    10,     0,   259,     0,   143,   209,
     216,   211,   257,     0,   240,     0,     0,   267,     0,     0,
      75,    76,     0,   105,     0,    74,   139,     0,     0,     0,
       0,     0,     0,   122,   123,   121,     0,     0,     0,     0,
     210,   215,     0,   236,   247,     0,   266,    96,     0,     0,
     106,   141,     0,   140,   142,     0,     0,   117,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    72,   115,   113,   114,    46,   268,     0,     0,
       0,   120,   138,   119,     0,     0,   131,   132,   129,   124,
     125,   126,   127,   128,   130,   133,   134,   135,   136,   137,
      98,    99,   107,   118,     0,   100
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -373,  -373,  -373,  -373,  -373,  -373,  -373,    -3,  -373,    34,
    -373,  -373,  -373,  -373,  -373,  -373,   503,  -373,  -373,  -373,
    -373,  -243,  -373,  -373,    -8,  -306,  -373,   362,   458,  -373,
     634,  -373,  -373,  -373,   595,  -373,   -57,  -373,  -373,  -373,
    -373,  -373,   318,  -373,  -317,  -373,  -373,  -254,  -251,  -373,
    -373,  -373,  -373,  -373,  -373,   233,  -373,  -373,  -373,  -372,
    -373,  -373,  -373,  -165,   259,  -278,  1313,   -73,   451,   -35,
    -373,   -75,  -194,   479,  -373,  -373,   450,   -65,  -373,  -373,
    -373,   -63,   553,  -373,  -373,  -373,  -373,  -373,  -373,  -373,
     -19,  -373,   -17,   -18,  -373,   402,   -56,  -373,   611,  -373,
    -373,  -373
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     1,     2,    15,     5,    89,    90,   331,   355,    91,
       6,    54,   314,     7,     8,    58,    59,    16,    47,     9,
      10,   192,    21,    22,   193,   194,   352,   195,   196,   197,
      11,    12,    92,    24,    27,    28,   284,   217,   285,   414,
     383,   332,   376,   370,   333,   286,   287,   288,   289,   290,
     428,   291,   324,   292,   514,   377,   378,   293,   490,   371,
     372,   294,   295,   448,   449,   442,   443,   296,    93,   137,
     297,   129,   130,   131,   133,   134,   135,    95,    96,    97,
      98,    99,   186,   100,   101,   102,   103,   104,   105,   106,
     358,   107,   444,   108,   399,   318,   188,   109,   110,   111,
     298,   456
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      35,    34,   136,    23,   123,   125,   124,   124,    31,    26,
     120,   313,   260,   353,   151,    35,    48,    53,    94,   368,
     368,    17,   256,   -15,   117,   180,   142,   145,   155,    32,
     124,    35,    61,   334,   432,   336,   126,   211,   128,   132,
     -16,    55,   386,   185,    57,   201,    36,    37,   185,   151,
     146,   147,    -2,    38,   119,   189,   308,   154,     3,     4,
      42,   181,   182,    49,   410,    29,   363,   215,   257,    50,
     216,  -262,     4,   367,   -17,    17,   218,   190,   191,   150,
     320,   354,   199,    32,   436,   128,   144,   489,   380,   113,
      30,   114,  -196,  -196,  -196,   -39,    33,   446,    32,   436,
     437,   368,   183,   211,   212,   213,   127,   128,   309,   260,
     249,   250,    57,   251,   252,   437,   143,   181,   182,    29,
     144,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,   235,   236,   237,   238,   239,   466,
     -50,   240,   118,   128,   439,    32,   436,   219,   440,   427,
     441,    17,   200,   128,   128,   203,    40,    41,   183,   439,
     462,   430,   437,   440,   447,   441,   345,   493,   438,   411,
     412,   128,   261,  -199,   132,   307,   265,   457,   436,    17,
      14,    17,   184,   190,   191,   467,   144,   221,   494,   305,
      17,   254,   374,   375,   437,    29,   447,    49,   447,   202,
      25,   220,   211,   211,   487,    60,   439,   392,   330,   283,
     440,    18,   441,   211,    39,   245,   246,   211,   346,   -40,
      40,    41,   419,    19,   211,    29,   174,   175,   176,   421,
     343,   316,   317,   344,    29,   349,   211,    44,   439,   512,
      43,   450,   440,   339,   495,    20,    51,   342,   364,   365,
     366,   338,   373,   350,   379,   211,   112,   356,   211,   159,
     160,    45,    46,   515,   384,   244,   340,   211,   128,   271,
     128,   211,   389,   -15,   391,   393,   171,   172,   173,   283,
      32,   283,   483,    65,   485,    66,    67,    68,   479,   480,
     481,   299,   395,   211,   124,   468,   469,   470,   169,   170,
     171,   172,   173,   -16,   128,   169,   170,   171,   172,   173,
     390,   310,   283,   211,   417,   128,    72,    73,    74,    75,
      76,   423,    78,   360,   397,   361,   177,   178,    82,    83,
      84,    52,   362,   373,   361,   471,   472,   473,   474,   475,
     476,   477,   478,   479,   480,   481,   400,   122,   211,   492,
     268,   269,   418,    88,   115,   401,   458,   211,   402,   116,
     211,   159,   160,   161,   488,   404,   211,   117,   468,   469,
     431,   210,   211,   434,   435,   413,   424,   118,   425,   121,
     468,   469,   470,   302,   303,   139,   373,   190,   191,   452,
     211,   454,   140,    35,    62,   398,    32,    63,    64,    65,
     141,    66,    67,    68,    69,    70,   168,   169,   170,   171,
     172,   173,   153,    71,   477,   478,   479,   480,   481,   152,
      35,    53,   179,    35,    48,   476,   477,   478,   479,   480,
     481,   119,    72,    73,    74,    75,    76,    77,    78,   205,
      79,    80,    81,   206,    82,    83,    84,   208,    35,   156,
     157,   158,   159,   160,   161,   347,   209,    85,   241,   214,
      79,    86,   255,    87,   477,   478,   479,   480,   481,    88,
      62,   348,    32,    63,    64,    65,   258,    66,    67,    68,
      69,    70,   259,   262,   306,   264,   270,   300,   304,    71,
     311,   162,   163,   164,   165,   166,   167,   168,   169,   170,
     171,   172,   173,   312,   321,   335,   322,   207,    72,    73,
      74,    75,    76,    77,    78,   323,    79,    80,    81,   325,
      82,    83,    84,   326,   156,   157,   158,   159,   160,   161,
     327,   387,   328,    85,   337,   341,   144,    86,   351,    87,
     381,   382,   385,   394,   396,    88,    62,   388,    32,    63,
      64,    65,   403,    66,    67,    68,    69,    70,   406,   405,
     211,   407,   408,   409,   416,    71,   162,   163,   164,   165,
     166,   167,   168,   169,   170,   171,   172,   173,   422,   357,
     426,   429,   455,   266,    72,    73,    74,    75,    76,    77,
      78,   445,    79,    80,    81,   459,    82,    83,    84,   453,
     461,   463,   464,   156,   157,   158,   159,   160,   161,    85,
      49,   482,   484,    86,   486,    87,   491,   510,   198,   315,
     511,    88,    62,  -190,    32,    63,    64,    65,   513,    66,
      67,    68,    69,    70,   159,   160,   161,   243,    13,    56,
     433,    71,   415,   369,   253,   162,   163,   164,   165,   166,
     167,   168,   169,   170,   171,   172,   173,   242,   187,   263,
      72,    73,    74,    75,    76,    77,    78,   420,    79,    80,
      81,   319,    82,    83,    84,   164,   165,   166,   167,   168,
     169,   170,   171,   172,   173,    85,   138,     0,     0,    86,
       0,    87,     0,     0,     0,     0,     0,    88,   272,  -192,
      32,    63,    64,   148,     0,    66,    67,    68,    69,    70,
     468,   469,   470,     0,     0,     0,     0,    71,   273,     0,
     274,     0,     0,     0,     0,   275,   276,   277,   278,     0,
     279,   280,   281,     0,     0,     0,    72,    73,    74,    75,
      76,    77,    78,   -40,    79,    80,    81,    29,    82,    83,
      84,   472,   473,   474,   475,   476,   477,   478,   479,   480,
     481,    85,     0,     0,     0,    86,   282,    87,     0,     0,
       0,   144,   -81,    88,    62,     0,    32,    63,    64,    65,
       0,    66,    67,    68,    69,    70,   159,   160,   161,     0,
       0,     0,     0,    71,   273,     0,   274,   411,   412,     0,
       0,   275,   276,   277,   278,     0,   279,   280,   281,     0,
       0,     0,    72,    73,    74,    75,    76,    77,    78,     0,
      79,    80,    81,     0,    82,    83,    84,     0,   165,   166,
     167,   168,   169,   170,   171,   172,   173,    85,     0,     0,
       0,    86,   282,    87,     0,     0,     0,   144,  -116,    88,
      62,     0,    32,    63,    64,    65,     0,    66,    67,    68,
      69,    70,     0,     0,     0,     0,     0,     0,     0,    71,
     273,     0,   274,     0,     0,     0,     0,   275,   276,   277,
     278,     0,   279,   280,   281,     0,     0,     0,    72,    73,
      74,    75,    76,    77,    78,     0,    79,    80,    81,     0,
      82,    83,    84,   156,   157,   158,   159,   160,   161,     0,
       0,     0,     0,    85,     0,     0,     0,    86,   282,    87,
       0,     0,     0,   144,    62,    88,    32,    63,    64,   148,
       0,    66,    67,    68,    69,    70,     0,     0,     0,     0,
       0,     0,     0,    71,     0,   162,   163,   164,   165,   166,
     167,   168,   169,   170,   171,   172,   173,     0,     0,     0,
       0,   301,    72,    73,    74,    75,    76,    77,    78,   -40,
      79,    80,    81,    29,    82,    83,    84,   156,   157,   158,
     159,   160,   161,     0,     0,     0,     0,    85,   149,     0,
       0,    86,     0,    87,     0,     0,     0,     0,    62,    88,
      32,    63,    64,   148,     0,    66,    67,    68,    69,    70,
       0,     0,     0,     0,     0,     0,     0,    71,     0,   162,
     163,   164,   165,   166,   167,   168,   169,   170,   171,   172,
     173,     0,     0,     0,   460,     0,    72,    73,    74,    75,
      76,    77,    78,   -40,    79,    80,    81,    29,    82,    83,
      84,     0,     0,     0,     0,   156,   157,     0,   159,   160,
     161,    85,     0,     0,     0,    86,  -108,    87,     0,     0,
       0,     0,    62,    88,    32,    63,    64,    65,     0,    66,
      67,    68,    69,    70,     0,     0,     0,     0,     0,     0,
       0,    71,     0,     0,     0,     0,     0,   247,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,     0,
      72,    73,    74,    75,    76,    77,    78,     0,    79,    80,
      81,     0,    82,    83,    84,     0,     0,   156,   157,   158,
     159,   160,   161,   248,     0,    85,     0,     0,     0,    86,
       0,    87,     0,     0,     0,     0,    62,    88,    32,    63,
      64,    65,     0,    66,    67,    68,    69,    70,     0,     0,
       0,     0,     0,     0,     0,    71,     0,     0,     0,   162,
     163,   164,   165,   166,   167,   168,   169,   170,   171,   172,
     173,     0,     0,     0,    72,    73,    74,    75,    76,    77,
      78,   451,    79,    80,    81,     0,    82,    83,    84,     0,
     156,   157,   158,   159,   160,   161,     0,     0,     0,    85,
       0,     0,     0,    86,     0,    87,  -185,     0,     0,     0,
    -185,    88,    62,     0,    32,    63,    64,    65,     0,    66,
      67,    68,    69,    70,     0,     0,     0,     0,     0,     0,
       0,    71,   162,   163,   164,   165,   166,   167,   168,   169,
     170,   171,   172,   173,     0,     0,     0,     0,     0,   267,
      72,    73,    74,    75,    76,    77,    78,     0,    79,    80,
      81,     0,    82,    83,    84,     0,   156,   157,   158,   159,
     160,   161,     0,     0,     0,    85,     0,     0,     0,    86,
       0,    87,     0,     0,     0,     0,  -183,    88,    62,     0,
      32,    63,    64,    65,     0,    66,    67,    68,    69,    70,
       0,     0,     0,     0,     0,     0,     0,    71,   162,   163,
     164,   165,   166,   167,   168,   169,   170,   171,   172,   173,
       0,     0,     0,     0,     0,   357,    72,    73,    74,    75,
      76,    77,    78,     0,    79,    80,    81,     0,    82,    83,
      84,   156,   157,   158,   159,   160,   161,     0,     0,     0,
       0,    85,     0,     0,   204,    86,     0,    87,  -183,     0,
       0,     0,    62,    88,    32,    63,    64,    65,     0,    66,
      67,    68,    69,    70,     0,     0,     0,     0,     0,     0,
       0,    71,     0,   162,   163,   164,   165,   166,   167,   168,
     169,   170,   171,   172,   173,     0,     0,     0,     0,     0,
      72,    73,    74,    75,    76,    77,    78,     0,    79,    80,
      81,     0,    82,    83,    84,   156,   157,   158,   159,   160,
     161,     0,     0,     0,     0,    85,   149,     0,     0,    86,
       0,    87,     0,     0,     0,     0,    62,    88,    32,    63,
      64,    65,     0,    66,    67,    68,    69,    70,     0,     0,
       0,     0,     0,     0,     0,    71,     0,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,     0,
       0,     0,     0,     0,    72,    73,    74,    75,    76,    77,
      78,     0,    79,    80,    81,     0,    82,    83,    84,   156,
       0,     0,   159,   160,   161,     0,     0,     0,     0,    85,
       0,     0,     0,    86,   329,    87,     0,     0,     0,     0,
      62,    88,    32,    63,    64,    65,     0,    66,    67,    68,
      69,    70,     0,     0,     0,     0,     0,     0,     0,    71,
       0,     0,   163,   164,   165,   166,   167,   168,   169,   170,
     171,   172,   173,     0,     0,     0,     0,     0,    72,    73,
      74,    75,    76,    77,    78,     0,    79,    80,    81,     0,
      82,    83,    84,     0,   159,   160,   161,     0,     0,     0,
       0,     0,     0,    85,     0,     0,     0,    86,  -108,    87,
       0,     0,     0,     0,    62,    88,    32,    63,    64,    65,
       0,    66,    67,    68,    69,    70,     0,     0,     0,     0,
       0,     0,     0,    71,   163,   164,   165,   166,   167,   168,
     169,   170,   171,   172,   173,     0,     0,     0,     0,     0,
       0,     0,    72,    73,    74,    75,    76,    77,    78,     0,
      79,    80,    81,     0,    82,    83,    84,     0,   468,   469,
     470,     0,     0,     0,     0,     0,     0,    85,     0,     0,
       0,    86,     0,    87,  -108,     0,     0,     0,    62,    88,
      32,    63,    64,    65,     0,    66,    67,    68,    69,    70,
       0,     0,     0,     0,     0,     0,     0,    71,   471,   472,
     473,   474,   475,   476,   477,   478,   479,   480,   481,     0,
       0,     0,   468,   469,   470,     0,    72,    73,    74,    75,
      76,    77,    78,     0,    79,    80,    81,     0,    82,    83,
      84,   156,   157,   158,   159,   160,   161,     0,     0,     0,
       0,    85,     0,     0,     0,    86,     0,    87,     0,     0,
       0,     0,     0,    88,   473,   474,   475,   476,   477,   478,
     479,   480,   481,     0,   465,   159,   160,   161,     0,     0,
       0,     0,     0,   162,   163,   164,   165,   166,   167,   168,
     169,   170,   171,   172,   173,   468,   469,   470,     0,     0,
     359,   496,   497,   498,   499,   500,   501,   502,   503,   504,
     505,   506,   507,   508,   509,     0,     0,     0,   166,   167,
     168,   169,   170,   171,   172,   173,     0,     0,   465,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   474,   475,
     476,   477,   478,   479,   480,   481
};

static const yytype_int16 yycheck[] =
{
      18,    18,    75,    11,    69,    70,    69,    70,    16,    12,
      66,   254,   206,     1,    87,    33,    33,    13,    53,   325,
     326,     6,    27,    39,    13,    98,    82,    84,    93,     3,
      93,    49,    49,   287,   406,   289,    71,    73,    73,    74,
      39,    44,    78,   100,    47,   120,     8,     9,   105,   122,
      85,    86,     0,    19,    70,   111,    26,    92,     0,     7,
      26,    36,    37,    63,   381,    50,   320,   142,    73,    69,
     143,    70,     7,   324,    70,     6,   149,     8,     9,    87,
      69,    69,   117,     3,     4,   120,    74,   459,   331,    55,
      75,    57,    11,    12,    13,    46,    70,   414,     3,     4,
      20,   407,    77,    73,   139,   140,    72,   142,    78,   303,
     183,   184,   115,   188,   189,    20,    70,    36,    37,    50,
      74,   156,   157,   158,   159,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,    26,
      71,   176,    39,   178,    64,     3,     4,   150,    68,   400,
      70,     6,   118,   188,   189,   121,     8,     9,    77,    64,
     438,   404,    20,    68,   415,    70,    26,    72,    26,    24,
      25,   206,   207,    70,   209,   248,   211,   428,     4,     6,
      69,     6,    70,     8,     9,    72,    74,   153,   466,   245,
       6,   194,     8,     9,    20,    50,   447,    63,   449,    51,
      65,    71,    73,    73,   455,    71,    64,    78,   281,   217,
      68,    38,    70,    73,    46,   181,   182,    73,    78,    46,
       8,     9,    78,    50,    73,    50,    11,    12,    13,    78,
     305,   266,   267,   306,    50,   308,    73,    73,    64,   490,
      69,    78,    68,   299,    70,    72,     3,   304,   321,   322,
     323,    69,   325,   309,    69,    73,    70,   314,    73,    17,
      18,     8,     9,   514,   339,    71,   301,    73,   303,    71,
     305,    73,   345,    74,   347,   350,    65,    66,    67,   287,
       3,   289,   447,     6,   449,     8,     9,    10,    65,    66,
      67,    71,   357,    73,   357,    17,    18,    19,    63,    64,
      65,    66,    67,    74,   339,    63,    64,    65,    66,    67,
     345,    71,   320,    73,   387,   350,    39,    40,    41,    42,
      43,   394,    45,    71,   359,    73,    72,    73,    51,    52,
      53,    74,    71,   406,    73,    57,    58,    59,    60,    61,
      62,    63,    64,    65,    66,    67,    71,    70,    73,    71,
       8,     9,   387,    76,    73,    71,   429,    73,    71,    69,
      73,    17,    18,    19,    71,   368,    73,    13,    17,    18,
     405,    72,    73,   408,   409,   383,   395,    39,   397,    39,
      17,    18,    19,    72,    73,    70,   459,     8,     9,    72,
      73,   426,    70,   411,     1,   361,     3,     4,     5,     6,
      70,     8,     9,    10,    11,    12,    62,    63,    64,    65,
      66,    67,    39,    20,    63,    64,    65,    66,    67,    70,
     438,    13,    70,   441,   441,    62,    63,    64,    65,    66,
      67,    70,    39,    40,    41,    42,    43,    44,    45,    75,
      47,    48,    49,    73,    51,    52,    53,    78,   466,    14,
      15,    16,    17,    18,    19,    62,    73,    64,    71,    50,
      47,    68,    71,    70,    63,    64,    65,    66,    67,    76,
       1,    78,     3,     4,     5,     6,    71,     8,     9,    10,
      11,    12,    71,    71,    62,    71,    71,    71,    71,    20,
      71,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    71,    70,    75,    70,    72,    39,    40,
      41,    42,    43,    44,    45,    70,    47,    48,    49,    70,
      51,    52,    53,    70,    14,    15,    16,    17,    18,    19,
      69,    62,    69,    64,    74,    71,    74,    68,    72,    70,
      73,    69,    71,    42,    71,    76,     1,    78,     3,     4,
       5,     6,    28,     8,     9,    10,    11,    12,    69,    13,
      73,    73,    32,    13,    71,    20,    56,    57,    58,    59,
      60,    61,    62,    63,    64,    65,    66,    67,    71,    73,
      72,    70,    22,    73,    39,    40,    41,    42,    43,    44,
      45,    72,    47,    48,    49,    69,    51,    52,    53,    71,
       4,     4,     4,    14,    15,    16,    17,    18,    19,    64,
      63,    69,    75,    68,    71,    70,    72,    69,   115,   257,
      71,    76,     1,    78,     3,     4,     5,     6,    72,     8,
       9,    10,    11,    12,    17,    18,    19,   179,     4,    44,
     407,    20,   383,   325,   193,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,   178,   105,   209,
      39,    40,    41,    42,    43,    44,    45,    78,    47,    48,
      49,   269,    51,    52,    53,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    64,    75,    -1,    -1,    68,
      -1,    70,    -1,    -1,    -1,    -1,    -1,    76,     1,    78,
       3,     4,     5,     6,    -1,     8,     9,    10,    11,    12,
      17,    18,    19,    -1,    -1,    -1,    -1,    20,    21,    -1,
      23,    -1,    -1,    -1,    -1,    28,    29,    30,    31,    -1,
      33,    34,    35,    -1,    -1,    -1,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    50,    51,    52,
      53,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    64,    -1,    -1,    -1,    68,    69,    70,    -1,    -1,
      -1,    74,    75,    76,     1,    -1,     3,     4,     5,     6,
      -1,     8,     9,    10,    11,    12,    17,    18,    19,    -1,
      -1,    -1,    -1,    20,    21,    -1,    23,    24,    25,    -1,
      -1,    28,    29,    30,    31,    -1,    33,    34,    35,    -1,
      -1,    -1,    39,    40,    41,    42,    43,    44,    45,    -1,
      47,    48,    49,    -1,    51,    52,    53,    -1,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    64,    -1,    -1,
      -1,    68,    69,    70,    -1,    -1,    -1,    74,    75,    76,
       1,    -1,     3,     4,     5,     6,    -1,     8,     9,    10,
      11,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,
      21,    -1,    23,    -1,    -1,    -1,    -1,    28,    29,    30,
      31,    -1,    33,    34,    35,    -1,    -1,    -1,    39,    40,
      41,    42,    43,    44,    45,    -1,    47,    48,    49,    -1,
      51,    52,    53,    14,    15,    16,    17,    18,    19,    -1,
      -1,    -1,    -1,    64,    -1,    -1,    -1,    68,    69,    70,
      -1,    -1,    -1,    74,     1,    76,     3,     4,     5,     6,
      -1,     8,     9,    10,    11,    12,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    20,    -1,    56,    57,    58,    59,    60,
      61,    62,    63,    64,    65,    66,    67,    -1,    -1,    -1,
      -1,    72,    39,    40,    41,    42,    43,    44,    45,    46,
      47,    48,    49,    50,    51,    52,    53,    14,    15,    16,
      17,    18,    19,    -1,    -1,    -1,    -1,    64,    65,    -1,
      -1,    68,    -1,    70,    -1,    -1,    -1,    -1,     1,    76,
       3,     4,     5,     6,    -1,     8,     9,    10,    11,    12,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    -1,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    -1,    -1,    -1,    71,    -1,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    50,    51,    52,
      53,    -1,    -1,    -1,    -1,    14,    15,    -1,    17,    18,
      19,    64,    -1,    -1,    -1,    68,    69,    70,    -1,    -1,
      -1,    -1,     1,    76,     3,     4,     5,     6,    -1,     8,
       9,    10,    11,    12,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    20,    -1,    -1,    -1,    -1,    -1,    26,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    -1,
      39,    40,    41,    42,    43,    44,    45,    -1,    47,    48,
      49,    -1,    51,    52,    53,    -1,    -1,    14,    15,    16,
      17,    18,    19,    62,    -1,    64,    -1,    -1,    -1,    68,
      -1,    70,    -1,    -1,    -1,    -1,     1,    76,     3,     4,
       5,     6,    -1,     8,     9,    10,    11,    12,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    20,    -1,    -1,    -1,    56,
      57,    58,    59,    60,    61,    62,    63,    64,    65,    66,
      67,    -1,    -1,    -1,    39,    40,    41,    42,    43,    44,
      45,    78,    47,    48,    49,    -1,    51,    52,    53,    -1,
      14,    15,    16,    17,    18,    19,    -1,    -1,    -1,    64,
      -1,    -1,    -1,    68,    -1,    70,    71,    -1,    -1,    -1,
      75,    76,     1,    -1,     3,     4,     5,     6,    -1,     8,
       9,    10,    11,    12,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    20,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    -1,    -1,    -1,    -1,    -1,    73,
      39,    40,    41,    42,    43,    44,    45,    -1,    47,    48,
      49,    -1,    51,    52,    53,    -1,    14,    15,    16,    17,
      18,    19,    -1,    -1,    -1,    64,    -1,    -1,    -1,    68,
      -1,    70,    -1,    -1,    -1,    -1,    75,    76,     1,    -1,
       3,     4,     5,     6,    -1,     8,     9,    10,    11,    12,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    56,    57,
      58,    59,    60,    61,    62,    63,    64,    65,    66,    67,
      -1,    -1,    -1,    -1,    -1,    73,    39,    40,    41,    42,
      43,    44,    45,    -1,    47,    48,    49,    -1,    51,    52,
      53,    14,    15,    16,    17,    18,    19,    -1,    -1,    -1,
      -1,    64,    -1,    -1,    27,    68,    -1,    70,    71,    -1,
      -1,    -1,     1,    76,     3,     4,     5,     6,    -1,     8,
       9,    10,    11,    12,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    20,    -1,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    -1,    -1,    -1,    -1,    -1,
      39,    40,    41,    42,    43,    44,    45,    -1,    47,    48,
      49,    -1,    51,    52,    53,    14,    15,    16,    17,    18,
      19,    -1,    -1,    -1,    -1,    64,    65,    -1,    -1,    68,
      -1,    70,    -1,    -1,    -1,    -1,     1,    76,     3,     4,
       5,     6,    -1,     8,     9,    10,    11,    12,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    20,    -1,    56,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    -1,
      -1,    -1,    -1,    -1,    39,    40,    41,    42,    43,    44,
      45,    -1,    47,    48,    49,    -1,    51,    52,    53,    14,
      -1,    -1,    17,    18,    19,    -1,    -1,    -1,    -1,    64,
      -1,    -1,    -1,    68,    69,    70,    -1,    -1,    -1,    -1,
       1,    76,     3,     4,     5,     6,    -1,     8,     9,    10,
      11,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,
      -1,    -1,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    -1,    -1,    -1,    -1,    -1,    39,    40,
      41,    42,    43,    44,    45,    -1,    47,    48,    49,    -1,
      51,    52,    53,    -1,    17,    18,    19,    -1,    -1,    -1,
      -1,    -1,    -1,    64,    -1,    -1,    -1,    68,    69,    70,
      -1,    -1,    -1,    -1,     1,    76,     3,     4,     5,     6,
      -1,     8,     9,    10,    11,    12,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    20,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    39,    40,    41,    42,    43,    44,    45,    -1,
      47,    48,    49,    -1,    51,    52,    53,    -1,    17,    18,
      19,    -1,    -1,    -1,    -1,    -1,    -1,    64,    -1,    -1,
      -1,    68,    -1,    70,    71,    -1,    -1,    -1,     1,    76,
       3,     4,     5,     6,    -1,     8,     9,    10,    11,    12,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    20,    57,    58,
      59,    60,    61,    62,    63,    64,    65,    66,    67,    -1,
      -1,    -1,    17,    18,    19,    -1,    39,    40,    41,    42,
      43,    44,    45,    -1,    47,    48,    49,    -1,    51,    52,
      53,    14,    15,    16,    17,    18,    19,    -1,    -1,    -1,
      -1,    64,    -1,    -1,    -1,    68,    -1,    70,    -1,    -1,
      -1,    -1,    -1,    76,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    -1,   441,    17,    18,    19,    -1,    -1,
      -1,    -1,    -1,    56,    57,    58,    59,    60,    61,    62,
      63,    64,    65,    66,    67,    17,    18,    19,    -1,    -1,
      73,   468,   469,   470,   471,   472,   473,   474,   475,   476,
     477,   478,   479,   480,   481,    -1,    -1,    -1,    60,    61,
      62,    63,    64,    65,    66,    67,    -1,    -1,   495,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    60,    61,
      62,    63,    64,    65,    66,    67
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,    80,    81,     0,     7,    83,    89,    92,    93,    98,
      99,   109,   110,   109,    69,    82,    96,     6,    38,    50,
      72,   101,   102,   103,   112,    65,    86,   113,   114,    50,
      75,   103,     3,    70,   171,   172,     8,     9,    88,    46,
       8,     9,    88,    69,    73,     8,     9,    97,   171,    63,
      69,     3,    74,    13,    90,    86,   113,    86,    94,    95,
      71,   171,     1,     4,     5,     6,     8,     9,    10,    11,
      12,    20,    39,    40,    41,    42,    43,    44,    45,    47,
      48,    49,    51,    52,    53,    64,    68,    70,    76,    84,
      85,    88,   111,   147,   148,   156,   157,   158,   159,   160,
     162,   163,   164,   165,   166,   167,   168,   170,   172,   176,
     177,   178,    70,    88,    88,    73,    69,    13,    39,    70,
     175,    39,    70,   156,   160,   156,   148,    88,   148,   150,
     151,   152,   148,   153,   154,   155,   146,   148,   177,    70,
      70,    70,   175,    70,    74,   115,   148,   148,     6,    65,
     103,   146,    70,    39,   148,   156,    14,    15,    16,    17,
      18,    19,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,    66,    67,    11,    12,    13,    72,    73,    70,
     146,    36,    37,    77,    70,   115,   161,   161,   175,   175,
       8,     9,   100,   103,   104,   106,   107,   108,    95,   148,
      88,   150,    51,    88,    27,    75,    73,    72,    78,    73,
      72,    73,   148,   148,    50,   150,   146,   116,   146,    86,
      71,    88,   148,   148,   148,   148,   148,   148,   148,   148,
     148,   148,   148,   148,   148,   148,   148,   148,   148,   148,
     148,    71,   152,   107,    71,    88,    88,    26,    62,   146,
     146,   150,   150,   147,    86,    71,    27,    73,    71,    71,
     151,   148,    71,   155,    71,   148,    73,    73,     8,     9,
      71,    71,     1,    21,    23,    28,    29,    30,    31,    33,
      34,    35,    69,   103,   115,   117,   124,   125,   126,   127,
     128,   130,   132,   136,   140,   141,   146,   149,   179,    71,
      71,    72,    72,    73,    71,   175,    62,   146,    26,    78,
      71,    71,    71,   100,    91,   106,   148,   148,   174,   174,
      69,    70,    70,    70,   131,    70,    70,    69,    69,    69,
     146,    86,   120,   123,   126,    75,   126,    74,    69,   175,
     148,    71,   115,   150,   146,    26,    78,    62,    78,   146,
     175,    72,   105,     1,    69,    87,   115,    73,   169,    73,
      71,    73,    71,   126,   146,   146,   146,   127,   104,   121,
     122,   138,   139,   146,     8,     9,   121,   134,   135,    69,
     100,    73,    69,   119,   150,    71,    78,    62,    78,   146,
     148,   146,    78,   150,    42,   156,    71,   148,    88,   173,
      71,    71,    71,    28,    86,    13,    69,    73,    32,    13,
     123,    24,    25,   103,   118,   143,    71,   146,   148,    78,
      78,    78,    71,   146,   169,   169,    72,   127,   129,    70,
     100,   148,   138,   134,   148,   148,     4,    20,    26,    64,
      68,    70,   144,   145,   171,    72,   123,   127,   142,   143,
      78,    78,    72,    71,   148,    22,   180,   127,   146,    69,
      71,     4,   144,     4,     4,   145,    26,    72,    17,    18,
      19,    57,    58,    59,    60,    61,    62,    63,    64,    65,
      66,    67,    69,   142,    75,   142,    71,   127,    71,   138,
     137,    72,    71,    72,   144,    70,   145,   145,   145,   145,
     145,   145,   145,   145,   145,   145,   145,   145,   145,   145,
      69,    71,   127,    72,   133,   127
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    79,    80,    81,    81,    82,    82,    83,    84,    85,
      86,    86,    87,    87,    87,    88,    88,    90,    91,    89,
      92,    92,    92,    92,    92,    93,    94,    95,    95,    96,
      97,    96,    98,    99,   100,   100,   101,   101,   101,   102,
     102,   103,   103,   104,   104,   105,   105,   106,   106,   106,
     107,   107,   107,   108,   108,   109,   109,   110,   111,   112,
     112,   113,   113,   114,   114,   116,   115,   117,   117,   117,
     118,   119,   119,   120,   120,   121,   122,   123,   123,   124,
     125,   126,   126,   126,   126,   127,   127,   127,   127,   127,
     127,   127,   127,   127,   127,   129,   128,   131,   130,   133,
     132,   134,   134,   134,   135,   135,   137,   136,   138,   138,
     139,   139,   140,   141,   142,   142,   142,   143,   143,   143,
     143,   143,   144,   144,   145,   145,   145,   145,   145,   145,
     145,   145,   145,   145,   145,   145,   145,   145,   145,   145,
     145,   145,   145,   146,   146,   147,   148,   148,   148,   148,
     148,   148,   148,   148,   148,   148,   148,   148,   148,   148,
     148,   148,   148,   148,   148,   148,   148,   148,   148,   148,
     148,   148,   148,   148,   148,   148,   148,   148,   148,   148,
     148,   149,   149,   150,   150,   150,   151,   151,   152,   152,
     153,   153,   153,   154,   154,   155,   156,   157,   157,   158,
     159,   160,   160,   160,   160,   160,   160,   160,   160,   160,
     160,   160,   160,   160,   160,   160,   160,   160,   160,   160,
     160,   160,   160,   160,   160,   160,   160,   160,   160,   161,
     161,   162,   163,   164,   164,   165,   166,   167,   168,   169,
     169,   170,   171,   171,   171,   172,   172,   173,   174,   174,
     175,   176,   176,   176,   176,   176,   176,   176,   176,   176,
     177,   177,   178,   178,   178,   178,   179,   180,   180
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     3,     0,     0,     1,     4,     1,     1,
       0,     1,     1,     1,     1,     1,     1,     0,     0,     9,
       1,     3,     1,     1,     1,     2,     2,     1,     3,     0,
       0,     5,     4,     3,     1,     1,     1,     2,     2,     1,
       0,     1,     2,     1,     2,     0,     5,     2,     4,     1,
       0,     1,     2,     1,     3,     0,     2,     2,     4,     1,
       0,     1,     3,     2,     4,     0,     4,     1,     1,     1,
       1,     0,     4,     2,     4,     3,     3,     1,     3,     1,
       3,     0,     2,     2,     3,     2,     1,     1,     1,     1,
       1,     1,     1,     2,     2,     0,     6,     0,     8,     0,
      10,     1,     1,     1,     1,     3,     0,     8,     0,     1,
       1,     1,     4,     6,     2,     2,     0,     3,     5,     4,
       4,     2,     1,     1,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     1,
       2,     2,     2,     1,     3,     1,     2,     3,     3,     5,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     2,     2,     2,
       2,     2,     2,     2,     2,     1,     1,     1,     1,     1,
       1,     2,     3,     0,     1,     2,     1,     2,     1,     3,
       0,     1,     2,     1,     3,     3,     1,     1,     2,     1,
       2,     1,     1,     1,     1,     3,     3,     3,     6,     7,
       8,     7,     5,     6,     6,     8,     7,     5,     4,     1,
       3,     1,     1,     5,     3,     5,     4,     4,     4,     1,
       3,     1,     2,     2,     4,     7,     9,     1,     2,     0,
       3,     1,     1,     3,     3,     1,     2,     3,     0,     3,
       1,     4,     4,     6,     6,     4,     4,     7,     6,     7,
       3,     3,     1,     2,     3,     3,     6,     0,     2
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
#line 230 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { rule_program((yyval.node)); }
#line 2377 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 3: /* program: program def possible_semi_colon  */
#line 234 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { CREATE_TWO_VALUES((yyval.node), 0, (yyvsp[-2].node), (yyvsp[-1].node)); }
#line 2383 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 4: /* program: %empty  */
#line 235 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { (yyval.node) = 0; }
#line 2389 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 6: /* possible_semi_colon: ';'  */
#line 240 "$REPO_ROOT$/src/compiler/internal/grammar.y"
        { yywarn("Extra ';'. Ignored."); }
#line 2395 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 7: /* inheritance: type_modifier_list L_INHERIT string_con1 ';'  */
#line 244 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                               { if (rule_inheritence(&(yyval.node), (yyvsp[-3].number), (yyvsp[-1].string))) { YYACCEPT; } }
#line 2401 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 8: /* real: L_REAL  */
#line 248 "$REPO_ROOT$/src/compiler/internal/grammar.y"
         { CREATE_REAL((yyval.node), (yyvsp[0].real)); }
#line 2407 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 9: /* number: L_NUMBER  */
#line 252 "$REPO_ROOT$/src/compiler/internal/grammar.y"
           { CREATE_NUMBER((yyval.node), (yyvsp[0].number)); }
#line 2413 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 10: /* optional_star: %empty  */
#line 256 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { (yyval.number) = 0; }
#line 2419 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 11: /* optional_star: '*'  */
#line 257 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                { (yyval.number) = TYPE_MOD_ARRAY; }
#line 2425 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 12: /* block_or_semi: block  */
#line 261 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.node) = rule_block_or_semi((yyvsp[0].decl).node); }
#line 2431 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 13: /* block_or_semi: ';'  */
#line 262 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.node) = 0; }
#line 2437 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 14: /* block_or_semi: error  */
#line 263 "$REPO_ROOT$/src/compiler/internal/grammar.y"
          { (yyval.node) = 0; }
#line 2443 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 15: /* identifier: L_DEFINED_NAME  */
#line 267 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.string) = rule_identifier_defined_name((yyvsp[0].ihe)); }
#line 2449 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 17: /* $@1: %empty  */
#line 272 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyvsp[-2].number) = rule_func_type((yyvsp[-2].number), (yyvsp[-1].number), (yyvsp[0].string)); }
#line 2455 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 18: /* @2: %empty  */
#line 273 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.number) = rule_func_proto((yyvsp[-6].number), (yyvsp[-5].number), &(yyvsp[-4].string), (yyvsp[-1].argument)); }
#line 2461 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 19: /* function: type optional_star identifier $@1 '(' argument ')' @2 block_or_semi  */
#line 274 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { rule_func(&(yyval.node), (yyvsp[-8].number), (yyvsp[-7].number), (yyvsp[-6].string), (yyvsp[-3].argument), &(yyvsp[-1].number), &(yyvsp[0].node)); }
#line 2467 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 21: /* def: type name_list ';'  */
#line 279 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { rule_def_global_var((yyvsp[-2].number)); (yyval.node) = 0; }
#line 2473 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 25: /* modifier_change: type_modifier_list ':'  */
#line 286 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.node) = rule_modifier_change((yyvsp[-1].number)); }
#line 2479 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 26: /* member_name: optional_star identifier  */
#line 290 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { rule_member_name((yyvsp[-1].number), (yyvsp[0].string)); }
#line 2485 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 30: /* $@3: %empty  */
#line 300 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                           { rule_member_list_set_type((yyvsp[0].number)); }
#line 2491 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 32: /* class_header: type_modifier_list L_CLASS identifier '{'  */
#line 306 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.class_header).ihe = rule_define_class(&(yyval.class_header).classname_index, (yyvsp[-1].string));
    }
#line 2499 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 33: /* type_decl: class_header member_list '}'  */
#line 313 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_define_class_members((yyvsp[-2].class_header).ihe, (yyvsp[-2].class_header).classname_index);
      (yyval.node) = 0;
    }
#line 2508 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 35: /* new_local_name: L_DEFINED_NAME  */
#line 321 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                            { (yyval.string) = rule_new_local_name_redefine((yyvsp[0].ihe)); }
#line 2514 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 37: /* atomic_type: L_CLASS L_DEFINED_NAME  */
#line 326 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                            { (yyval.number) = rule_atomic_type_class((yyvsp[0].ihe)); }
#line 2520 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 38: /* atomic_type: L_CLASS L_IDENTIFIER  */
#line 327 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                            { (yyval.number) = rule_atomic_type_class_identifier((yyvsp[0].string)); }
#line 2526 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 40: /* opt_atomic_type: %empty  */
#line 332 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { (yyval.number) = TYPE_ANY; }
#line 2532 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 42: /* basic_type: opt_atomic_type L_ARRAY  */
#line 337 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { (yyval.number) = (yyvsp[-1].number) | TYPE_MOD_ARRAY; }
#line 2538 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 44: /* arg_type: basic_type ref  */
#line 342 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                   { (yyval.number) = (yyvsp[-1].number) | LOCAL_MOD_REF; }
#line 2544 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 45: /* optional_default_arg_value: %empty  */
#line 346 "$REPO_ROOT$/src/compiler/internal/grammar.y"
         { (yyval.node) = 0; }
#line 2550 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 46: /* optional_default_arg_value: ':' L_FUNCTION_OPEN comma_expr ':' ')'  */
#line 347 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { (yyval.node) = rule_default_arg_value((yyvsp[-2].node)); }
#line 2556 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 47: /* new_arg: arg_type optional_star  */
#line 352 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                              {
                                                (yyval.number) = rule_new_arg_typed((yyvsp[-1].number) | (yyvsp[0].number));
                                              }
#line 2564 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 48: /* new_arg: arg_type optional_star new_local_name optional_default_arg_value  */
#line 356 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                              {
                                                (yyval.number) = rule_new_arg_typed_name((yyvsp[-3].number) | (yyvsp[-2].number), (yyvsp[-1].string), (yyvsp[0].node));
                                              }
#line 2572 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 49: /* new_arg: new_local_name  */
#line 360 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                              {
                                                (yyval.number) = rule_new_arg_untyped_name((yyvsp[0].string));
                                              }
#line 2580 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 50: /* argument: %empty  */
#line 367 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      (yyval.argument).num_arg = 0;
      (yyval.argument).flags = 0;
    }
#line 2589 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 52: /* argument: argument_list L_DOT_DOT_DOT  */
#line 373 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_argument_varargs(&(yyval.argument), &(yyvsp[-1].argument));
    }
#line 2597 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 53: /* argument_list: new_arg  */
#line 380 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_argument_list_single(&(yyval.argument), (yyvsp[0].number));
    }
#line 2605 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 54: /* argument_list: argument_list ',' new_arg  */
#line 384 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_argument_list_multi(&(yyval.argument), &(yyvsp[-2].argument), (yyvsp[0].number));
    }
#line 2613 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 55: /* type_modifier_list: %empty  */
#line 391 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      (yyval.number) = 0;
    }
#line 2621 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 56: /* type_modifier_list: L_TYPE_MODIFIER type_modifier_list  */
#line 394 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                       { (yyval.number) = rule_type_modifier_list((yyvsp[-1].number), (yyvsp[0].number)); }
#line 2627 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 57: /* type: type_modifier_list opt_basic_type  */
#line 398 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                    { (yyval.number) = rule_type((yyvsp[-1].number), (yyvsp[0].number)); }
#line 2633 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 58: /* cast: '(' basic_type optional_star ')'  */
#line 403 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.number) = rule_cast((yyvsp[-2].number), (yyvsp[-1].number));
    }
#line 2641 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 60: /* opt_basic_type: %empty  */
#line 411 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      (yyval.number) = rule_opt_basic_type_empty();
    }
#line 2649 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 63: /* new_name: optional_star identifier  */
#line 422 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { rule_new_name((yyvsp[-1].number), (yyvsp[0].string)); }
#line 2655 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 64: /* new_name: optional_star identifier L_ASSIGN expr  */
#line 423 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                           { rule_new_name_with_init((yyvsp[-3].number), (yyvsp[-2].string), (yyvsp[-1].number), (yyvsp[0].node)); }
#line 2661 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 65: /* @4: %empty  */
#line 428 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { (yyval.number) = current_number_of_locals; }
#line 2667 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 66: /* block: '{' @4 block_statements '}'  */
#line 430 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_block(&(yyval.decl), (yyvsp[-1].decl).node, (yyvsp[-2].number)); }
#line 2673 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 70: /* local_decl_header: basic_type  */
#line 437 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_local_declarations_set_type((yyvsp[0].number));
      (yyval.number) = (yyvsp[0].number);
    }
#line 2682 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 71: /* local_declarations: %empty  */
#line 445 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      (yyval.decl).node = 0;
      (yyval.decl).num = 0;
    }
#line 2691 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 72: /* local_declarations: local_declarations local_decl_header local_name_list ';'  */
#line 450 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_local_declarations(&(yyval.decl), &(yyvsp[-3].decl), &(yyvsp[-1].decl));
    }
#line 2699 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 73: /* new_local_def: optional_star new_local_name  */
#line 457 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_new_local_def((yyvsp[0].string), (yyvsp[-1].number));
    }
#line 2707 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 74: /* new_local_def: optional_star new_local_name L_ASSIGN expr  */
#line 461 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_new_local_def_with_init((yyvsp[-2].string), (yyvsp[-3].number), (yyvsp[-1].number), (yyvsp[0].node));
    }
#line 2715 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 75: /* single_new_local_def: arg_type optional_star new_local_name  */
#line 468 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_single_new_local_def(&(yyval.number), (yyvsp[-2].number) | (yyvsp[-1].number), (yyvsp[0].string));
    }
#line 2723 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 76: /* single_new_local_def_with_init: single_new_local_def L_ASSIGN expr  */
#line 475 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_single_new_local_def_with_init((yyvsp[-2].number), (yyvsp[-1].number), (yyvsp[0].node));
    }
#line 2731 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 77: /* local_name_list: new_local_def  */
#line 482 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_local_name_list_single(&(yyval.decl), (yyvsp[0].node));
    }
#line 2739 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 78: /* local_name_list: new_local_def ',' local_name_list  */
#line 486 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_local_name_list_multi(&(yyval.decl), (yyvsp[-2].node), &(yyvsp[0].decl));
    }
#line 2747 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 79: /* local_decl_statement_header: basic_type  */
#line 493 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_local_declaration_statement_set_type((yyvsp[0].number));
      (yyval.number) = (yyvsp[0].number);
    }
#line 2756 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 80: /* local_declaration_statement: local_decl_statement_header local_name_list ';'  */
#line 501 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_local_declaration_statement(&(yyval.decl), &(yyvsp[-1].decl));
    }
#line 2764 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 81: /* block_statements: %empty  */
#line 508 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      (yyval.decl).node = 0;
      (yyval.decl).num = 0;
    }
#line 2773 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 82: /* block_statements: statement block_statements  */
#line 513 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      if ((yyvsp[-1].node) && (yyvsp[0].decl).node) {
        CREATE_STATEMENTS((yyval.decl).node, (yyvsp[-1].node), (yyvsp[0].decl).node);
      } else (yyval.decl).node = ((yyvsp[-1].node) ? (yyvsp[-1].node) : (yyvsp[0].decl).node);
      (yyval.decl).num = (yyvsp[0].decl).num;
    }
#line 2784 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 83: /* block_statements: local_declaration_statement block_statements  */
#line 520 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      if ((yyvsp[-1].decl).node && (yyvsp[0].decl).node) {
        CREATE_STATEMENTS((yyval.decl).node, (yyvsp[-1].decl).node, (yyvsp[0].decl).node);
      } else (yyval.decl).node = ((yyvsp[-1].decl).node ? (yyvsp[-1].decl).node : (yyvsp[0].decl).node);
      (yyval.decl).num = (yyvsp[-1].decl).num + (yyvsp[0].decl).num;
    }
#line 2795 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 84: /* block_statements: error ';' block_statements  */
#line 527 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.decl).node = (yyvsp[0].decl).node;
      (yyval.decl).num = (yyvsp[0].decl).num;
    }
#line 2804 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 85: /* statement: comma_expr ';'  */
#line 535 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_statement_expr((yyvsp[-1].node));
    }
#line 2812 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 91: /* statement: decl_block  */
#line 544 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_statement_decl_block((yyvsp[0].decl));
    }
#line 2820 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 92: /* statement: ';'  */
#line 548 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = 0;
    }
#line 2828 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 93: /* statement: L_BREAK ';'  */
#line 552 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_statement_break();
    }
#line 2836 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 94: /* statement: L_CONTINUE ';'  */
#line 556 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_statement_continue();
    }
#line 2844 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 95: /* $@5: %empty  */
#line 563 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyvsp[-3].number) = context;
      context = LOOP_CONTEXT;
    }
#line 2853 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 96: /* while: L_WHILE '(' comma_expr ')' $@5 statement  */
#line 568 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_while(&(yyval.node), (yyvsp[-3].node), (yyvsp[0].node), (yyvsp[-5].number)); }
#line 2859 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 97: /* $@6: %empty  */
#line 573 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyvsp[0].number) = context;
      context = LOOP_CONTEXT;
    }
#line 2868 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 98: /* do: L_DO $@6 statement L_WHILE '(' comma_expr ')' ';'  */
#line 578 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_do(&(yyval.node), (yyvsp[-5].node), (yyvsp[-2].node), (yyvsp[-7].number)); }
#line 2874 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 99: /* $@7: %empty  */
#line 583 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_for_pre(&(yyvsp[-5].decl), &(yyvsp[-7].number));
    }
#line 2882 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 100: /* for: L_FOR '(' first_for_expr ';' for_expr ';' for_expr ')' $@7 statement  */
#line 587 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_for(&(yyval.decl), &(yyvsp[-7].decl), (yyvsp[-5].node), (yyvsp[-3].node), (yyvsp[0].node), (yyvsp[-9].number));
    }
#line 2890 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 101: /* foreach_var: L_DEFINED_NAME  */
#line 594 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach_var_defined(&(yyval.decl), (yyvsp[0].ihe));
    }
#line 2898 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 102: /* foreach_var: single_new_local_def  */
#line 598 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach_var_new_local(&(yyval.decl), (yyvsp[0].number));
    }
#line 2906 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 103: /* foreach_var: L_IDENTIFIER  */
#line 602 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach_var_identifier(&(yyval.decl), (yyvsp[0].string));
    }
#line 2914 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 104: /* foreach_vars: foreach_var  */
#line 609 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach_vars_single(&(yyval.decl), &(yyvsp[0].decl));
    }
#line 2922 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 105: /* foreach_vars: foreach_var ',' foreach_var  */
#line 613 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach_vars_double(&(yyval.decl), &(yyvsp[-2].decl), &(yyvsp[0].decl));
    }
#line 2930 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 106: /* $@8: %empty  */
#line 620 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach_pre(&(yyvsp[-3].decl), (yyvsp[-1].node), &(yyvsp[-5].number));
    }
#line 2938 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 107: /* foreach: L_FOREACH '(' foreach_vars L_IN expr ')' $@8 statement  */
#line 624 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_foreach(&(yyval.decl), &(yyvsp[-5].decl), (yyvsp[0].node), (yyvsp[-7].number));
    }
#line 2946 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 108: /* for_expr: %empty  */
#line 631 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      (yyval.node) = 0;
    }
#line 2954 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 110: /* first_for_expr: for_expr  */
#line 639 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_first_for_expr_expr(&(yyval.decl), (yyvsp[0].node));
    }
#line 2962 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 111: /* first_for_expr: single_new_local_def_with_init  */
#line 643 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_first_for_expr_local(&(yyval.decl), (yyvsp[0].node));
    }
#line 2970 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 112: /* switch_header: L_SWITCH '(' comma_expr ')'  */
#line 650 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.switch_header).expr = (yyvsp[-1].node);
      rule_switch_pre(&(yyval.switch_header).saved_context, &(yyval.switch_header).saved_cases_size);
    }
#line 2979 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 113: /* switch: switch_header '{' local_declarations case switch_block '}'  */
#line 658 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_switch(&(yyval.node), (yyvsp[-5].switch_header).expr, &(yyvsp[-3].decl), (yyvsp[-2].node), (yyvsp[-1].node), (yyvsp[-5].switch_header).saved_context, (yyvsp[-5].switch_header).saved_cases_size);
    }
#line 2987 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 114: /* switch_block: case switch_block  */
#line 665 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_switch_block_case(&(yyval.node), (yyvsp[-1].node), (yyvsp[0].node));
    }
#line 2995 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 115: /* switch_block: statement switch_block  */
#line 669 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_switch_block_stmt(&(yyval.node), (yyvsp[-1].node), (yyvsp[0].node));
    }
#line 3003 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 116: /* switch_block: %empty  */
#line 673 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      rule_switch_block_empty(&(yyval.node));
    }
#line 3011 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 117: /* case: L_CASE case_label ':'  */
#line 680 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_single(&(yyval.node), (yyvsp[-1].node));
    }
#line 3019 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 118: /* case: L_CASE case_label L_RANGE case_label ':'  */
#line 684 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_range(&(yyval.node), (yyvsp[-3].node), (yyvsp[-1].node));
    }
#line 3027 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 119: /* case: L_CASE case_label L_RANGE ':'  */
#line 688 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_range_from(&(yyval.node), (yyvsp[-2].node));
    }
#line 3035 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 120: /* case: L_CASE L_RANGE case_label ':'  */
#line 692 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_range_to(&(yyval.node), (yyvsp[-1].node));
    }
#line 3043 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 121: /* case: L_DEFAULT ':'  */
#line 696 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_default(&(yyval.node));
    }
#line 3051 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 122: /* case_label: constant  */
#line 703 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_label_constant(&(yyval.node), (yyvsp[0].number));
    }
#line 3059 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 123: /* case_label: string_con1  */
#line 707 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_case_label_string(&(yyval.node), (yyvsp[0].string));
    }
#line 3067 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 124: /* constant: constant '|' constant  */
#line 714 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_or(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number));
    }
#line 3075 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 125: /* constant: constant '^' constant  */
#line 718 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_xor(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number));
    }
#line 3083 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 126: /* constant: constant '&' constant  */
#line 722 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_and(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number));
    }
#line 3091 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 127: /* constant: constant L_EQ constant  */
#line 726 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_eq(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number));
    }
#line 3099 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 128: /* constant: constant L_NE constant  */
#line 730 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_ne(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number));
    }
#line 3107 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 129: /* constant: constant L_ORDER constant  */
#line 734 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_order(&(yyval.number), (yyvsp[-2].number), (yyvsp[-1].number), (yyvsp[0].number));
    }
#line 3115 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 130: /* constant: constant '<' constant  */
#line 738 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_lt(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number));
    }
#line 3123 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 131: /* constant: constant L_LSH constant  */
#line 742 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_lsh(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number));
    }
#line 3131 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 132: /* constant: constant L_RSH constant  */
#line 746 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_rsh(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number));
    }
#line 3139 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 133: /* constant: constant '+' constant  */
#line 750 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_add(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number));
    }
#line 3147 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 134: /* constant: constant '-' constant  */
#line 754 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_sub(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number));
    }
#line 3155 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 135: /* constant: constant '*' constant  */
#line 758 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_mul(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number));
    }
#line 3163 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 136: /* constant: constant '%' constant  */
#line 762 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_mod(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number));
    }
#line 3171 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 137: /* constant: constant '/' constant  */
#line 766 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_div(&(yyval.number), (yyvsp[-2].number), (yyvsp[0].number));
    }
#line 3179 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 138: /* constant: '(' constant ')'  */
#line 770 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.number) = (yyvsp[-1].number);
    }
#line 3187 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 139: /* constant: L_NUMBER  */
#line 774 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.number) = (yyvsp[0].number);
    }
#line 3195 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 140: /* constant: '-' L_NUMBER  */
#line 778 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_neg(&(yyval.number), (yyvsp[0].number));
    }
#line 3203 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 141: /* constant: L_NOT L_NUMBER  */
#line 782 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_not(&(yyval.number), (yyvsp[0].number));
    }
#line 3211 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 142: /* constant: '~' L_NUMBER  */
#line 786 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_constant_compl(&(yyval.number), (yyvsp[0].number));
    }
#line 3219 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 143: /* comma_expr: expr  */
#line 793 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = (yyvsp[0].node);
    }
#line 3227 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 144: /* comma_expr: comma_expr ',' expr  */
#line 797 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_comma_expr(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3235 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 146: /* expr: ref lvalue  */
#line 808 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_ref(&(yyval.node), (yyvsp[0].node));
    }
#line 3243 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 147: /* expr: lvalue L_ASSIGN expr  */
#line 812 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_assign(&(yyval.node), (yyvsp[-2].node), (yyvsp[-1].number), (yyvsp[0].node));
    }
#line 3251 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 148: /* expr: error L_ASSIGN expr  */
#line 816 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_assign_error(&(yyval.node), (yyvsp[0].node));
    }
#line 3259 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 149: /* expr: expr '?' expr ':' expr  */
#line 820 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_ternary(&(yyval.node), (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3267 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 150: /* expr: expr L_QUESTION_QUESTION expr  */
#line 824 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_nullish(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3275 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 151: /* expr: expr L_LOR expr  */
#line 828 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_lor(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3283 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 152: /* expr: expr L_LAND expr  */
#line 832 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_land(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3291 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 153: /* expr: expr '|' expr  */
#line 836 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_or(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3299 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 154: /* expr: expr '^' expr  */
#line 840 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_xor(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3307 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 155: /* expr: expr '&' expr  */
#line 844 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_and(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3315 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 156: /* expr: expr L_EQ expr  */
#line 848 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_eq(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3323 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 157: /* expr: expr L_NE expr  */
#line 852 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_ne(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3331 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 158: /* expr: expr L_ORDER expr  */
#line 856 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_order(&(yyval.node), (yyvsp[-2].node), (yyvsp[-1].number), (yyvsp[0].node));
    }
#line 3339 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 159: /* expr: expr '<' expr  */
#line 860 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_lt(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3347 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 160: /* expr: expr L_LSH expr  */
#line 864 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_lsh(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3355 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 161: /* expr: expr L_RSH expr  */
#line 868 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_rsh(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3363 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 162: /* expr: expr '+' expr  */
#line 872 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_add(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3371 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 163: /* expr: expr '-' expr  */
#line 876 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_sub(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3379 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 164: /* expr: expr '*' expr  */
#line 880 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_mul(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3387 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 165: /* expr: expr '%' expr  */
#line 884 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_mod(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3395 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 166: /* expr: expr '/' expr  */
#line 888 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_div(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3403 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 167: /* expr: cast expr  */
#line 892 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_cast(&(yyval.node), (yyvsp[-1].number), (yyvsp[0].node));
    }
#line 3411 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 168: /* expr: L_INC lvalue  */
#line 896 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_pre_inc(&(yyval.node), (yyvsp[0].node));
    }
#line 3419 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 169: /* expr: L_DEC lvalue  */
#line 900 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_pre_dec(&(yyval.node), (yyvsp[0].node));
    }
#line 3427 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 170: /* expr: L_NOT expr  */
#line 904 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_not(&(yyval.node), (yyvsp[0].node));
    }
#line 3435 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 171: /* expr: '~' expr  */
#line 908 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_compl(&(yyval.node), (yyvsp[0].node));
    }
#line 3443 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 172: /* expr: '-' expr  */
#line 912 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_neg(&(yyval.node), (yyvsp[0].node));
    }
#line 3451 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 173: /* expr: lvalue L_INC  */
#line 916 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_post_inc(&(yyval.node), (yyvsp[-1].node));
    }
#line 3459 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 174: /* expr: lvalue L_DEC  */
#line 920 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_expr_post_dec(&(yyval.node), (yyvsp[-1].node));
    }
#line 3467 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 181: /* return: L_RETURN ';'  */
#line 932 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_return_void(&(yyval.node)); }
#line 3473 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 182: /* return: L_RETURN comma_expr ';'  */
#line 933 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                            { rule_return_expr(&(yyval.node), (yyvsp[-1].node)); }
#line 3479 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 183: /* opt_arg_list: %empty  */
#line 938 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      rule_opt_arg_list_empty(&(yyval.node));
    }
#line 3487 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 184: /* opt_arg_list: arg_list  */
#line 942 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_opt_arg_list(&(yyval.node), (yyvsp[0].node));
    }
#line 3495 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 185: /* opt_arg_list: arg_list ','  */
#line 946 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_opt_arg_list(&(yyval.node), (yyvsp[-1].node));
    }
#line 3503 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 186: /* spread_expr: expr  */
#line 953 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_spread_expr_normal(&(yyval.node), (yyvsp[0].node));
    }
#line 3511 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 187: /* spread_expr: expr L_DOT_DOT_DOT  */
#line 957 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_spread_expr_dots(&(yyval.node), (yyvsp[-1].node));
    }
#line 3519 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 188: /* arg_list: spread_expr  */
#line 964 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_arg_list_single(&(yyval.node), (yyvsp[0].node));
    }
#line 3527 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 189: /* arg_list: arg_list ',' spread_expr  */
#line 968 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_arg_list_multi(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3535 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 190: /* opt_pair_list: %empty  */
#line 975 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            {
      rule_opt_pair_list_empty(&(yyval.node));
    }
#line 3543 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 191: /* opt_pair_list: pair_list  */
#line 979 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_opt_pair_list(&(yyval.node), (yyvsp[0].node));
    }
#line 3551 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 192: /* opt_pair_list: pair_list ','  */
#line 983 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_opt_pair_list(&(yyval.node), (yyvsp[-1].node));
    }
#line 3559 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 193: /* pair_list: assoc_pair  */
#line 990 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_pair_list_single(&(yyval.node), (yyvsp[0].node));
    }
#line 3567 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 194: /* pair_list: pair_list ',' assoc_pair  */
#line 994 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_pair_list_multi(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3575 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 195: /* assoc_pair: expr ':' expr  */
#line 1001 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_assoc_pair(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].node));
    }
#line 3583 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 196: /* lvalue: primary_expr  */
#line 1008 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = rule_lvalue((yyvsp[0].node));
    }
#line 3591 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 198: /* l_new_function_open: L_FUNCTION_OPEN efun_override  */
#line 1016 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.number) = rule_l_new_function_open((yyvsp[0].number));
    }
#line 3599 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 199: /* anon_func_header: L_BASIC_TYPE  */
#line 1023 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_anon_func_pre(&(yyval.func_block), (yyvsp[0].number));
    }
#line 3607 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 200: /* dollar_header: '$' '('  */
#line 1030 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_dollar_pre(&(yyval.contextp));
    }
#line 3615 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 202: /* primary_expr: L_DEFINED_NAME  */
#line 1038 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_defined_name(&(yyval.node), (yyvsp[0].ihe));
    }
#line 3623 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 203: /* primary_expr: L_IDENTIFIER  */
#line 1042 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_identifier(&(yyval.node), (yyvsp[0].string));
    }
#line 3631 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 204: /* primary_expr: L_PARAMETER  */
#line 1046 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      CREATE_PARAMETER((yyval.node), TYPE_ANY, (yyvsp[0].number));
    }
#line 3639 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 205: /* primary_expr: dollar_header comma_expr ')'  */
#line 1050 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_dollar_expr(&(yyval.node), (yyvsp[-2].contextp), (yyvsp[-1].node));
    }
#line 3647 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 206: /* primary_expr: primary_expr L_ARROW identifier  */
#line 1054 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_member_arrow(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].string));
    }
#line 3655 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 207: /* primary_expr: primary_expr L_DOT identifier  */
#line 1058 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_member_dot(&(yyval.node), (yyvsp[-2].node), (yyvsp[0].string));
    }
#line 3663 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 208: /* primary_expr: primary_expr '[' comma_expr L_RANGE comma_expr ']'  */
#line 1062 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_range_nn(&(yyval.node), (yyvsp[-5].node), (yyvsp[-3].node), (yyvsp[-1].node));
    }
#line 3671 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 209: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE comma_expr ']'  */
#line 1066 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_range_rn(&(yyval.node), (yyvsp[-6].node), (yyvsp[-3].node), (yyvsp[-1].node));
    }
#line 3679 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 210: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE '<' comma_expr ']'  */
#line 1070 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_range_rr(&(yyval.node), (yyvsp[-7].node), (yyvsp[-4].node), (yyvsp[-1].node));
    }
#line 3687 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 211: /* primary_expr: primary_expr '[' comma_expr L_RANGE '<' comma_expr ']'  */
#line 1074 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_range_nr(&(yyval.node), (yyvsp[-6].node), (yyvsp[-4].node), (yyvsp[-1].node));
    }
#line 3695 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 212: /* primary_expr: primary_expr '[' comma_expr L_RANGE ']'  */
#line 1078 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_range_ne(&(yyval.node), (yyvsp[-4].node), (yyvsp[-2].node));
    }
#line 3703 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 213: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE ']'  */
#line 1082 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_range_re(&(yyval.node), (yyvsp[-5].node), (yyvsp[-2].node));
    }
#line 3711 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 214: /* primary_expr: primary_expr '[' L_RANGE '<' comma_expr ']'  */
#line 1086 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_range_nr(&(yyval.node), (yyvsp[-5].node), 0, (yyvsp[-1].node));
    }
#line 3719 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 215: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE '<' expr ']'  */
#line 1090 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_range_rr(&(yyval.node), (yyvsp[-7].node), (yyvsp[-4].node), (yyvsp[-1].node));
    }
#line 3727 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 216: /* primary_expr: primary_expr '[' '<' comma_expr L_RANGE expr ']'  */
#line 1094 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_range_rn(&(yyval.node), (yyvsp[-6].node), (yyvsp[-3].node), (yyvsp[-1].node));
    }
#line 3735 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 217: /* primary_expr: primary_expr '[' '<' comma_expr ']'  */
#line 1098 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_index_r(&(yyval.node), (yyvsp[-4].node), (yyvsp[-1].node));
    }
#line 3743 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 218: /* primary_expr: primary_expr '[' comma_expr ']'  */
#line 1102 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_index(&(yyval.node), (yyvsp[-3].node), (yyvsp[-1].node));
    }
#line 3751 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 220: /* primary_expr: '(' comma_expr ')'  */
#line 1107 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = (yyvsp[-1].node);
    }
#line 3759 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 223: /* primary_expr: anon_func_header '(' argument ')' block  */
#line 1113 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_anon_func(&(yyval.node), &(yyvsp[-4].func_block), &(yyvsp[-2].argument), &(yyvsp[0].decl));
    }
#line 3767 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 224: /* primary_expr: l_new_function_open ':' ')'  */
#line 1117 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_functional_1(&(yyval.node), (yyvsp[-2].number));
    }
#line 3775 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 225: /* primary_expr: l_new_function_open ',' arg_list ':' ')'  */
#line 1121 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_functional_2(&(yyval.node), (yyvsp[-4].number), (yyvsp[-2].node));
    }
#line 3783 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 226: /* primary_expr: L_FUNCTION_OPEN comma_expr ':' ')'  */
#line 1125 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_functional_3(&(yyval.node), (yyvsp[-2].node));
    }
#line 3791 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 227: /* primary_expr: L_MAPPING_OPEN opt_pair_list ']' ')'  */
#line 1129 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_mapping(&(yyval.node), (yyvsp[-2].node));
    }
#line 3799 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 228: /* primary_expr: L_ARRAY_OPEN opt_arg_list '}' ')'  */
#line 1133 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_primary_expr_array(&(yyval.node), (yyvsp[-2].node));
    }
#line 3807 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 229: /* expr_or_block: block  */
#line 1139 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { (yyval.node) = rule_expr_or_block_block((yyvsp[0].decl)); }
#line 3813 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 230: /* expr_or_block: '(' comma_expr ')'  */
#line 1140 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                        { (yyval.node) = rule_expr_or_block_expr((yyvsp[-1].node)); }
#line 3819 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 231: /* catch_header: L_CATCH  */
#line 1145 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.number) = context;
      context = SPECIAL_CONTEXT;
    }
#line 3828 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 232: /* catch: catch_header expr_or_block  */
#line 1153 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_catch(&(yyval.node), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 3834 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 233: /* tree: L_TREE block  */
#line 1158 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
#ifdef DEBUG
      (yyval.node) = new_node_no_line();
      lpc_tree_form((yyvsp[0].decl).node, (yyval.node));
#endif
    }
#line 3845 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 234: /* tree: L_TREE '(' comma_expr ')'  */
#line 1165 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
#ifdef DEBUG
      (yyval.node) = new_node_no_line();
      lpc_tree_form((yyvsp[-1].node), (yyval.node));
#endif
    }
#line 3856 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 235: /* sscanf: L_SSCANF '(' expr ',' expr lvalue_list ')'  */
#line 1174 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                             { rule_sscanf(&(yyval.node), (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[-1].node)); }
#line 3862 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 236: /* parse_command: L_PARSE_COMMAND '(' expr ',' expr ',' expr lvalue_list ')'  */
#line 1178 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                                             { rule_parse_command(&(yyval.node), (yyvsp[-6].node), (yyvsp[-4].node), (yyvsp[-2].node), (yyvsp[-1].node)); }
#line 3868 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 237: /* time_header: L_TIME_EXPRESSION  */
#line 1183 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.number) = context;
      context = SPECIAL_CONTEXT;
    }
#line 3877 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 238: /* time_expression: time_header expr_or_block  */
#line 1191 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    { rule_time_expression(&(yyval.node), (yyvsp[0].node), (yyvsp[-1].number)); }
#line 3883 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 239: /* lvalue_list: %empty  */
#line 1196 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            { (yyval.node) = rule_lvalue_list_empty(); }
#line 3889 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 240: /* lvalue_list: ',' lvalue lvalue_list  */
#line 1197 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                           { (yyval.node) = rule_lvalue_list((yyvsp[-1].node), (yyvsp[0].node)); }
#line 3895 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 241: /* string: string_con2  */
#line 1201 "$REPO_ROOT$/src/compiler/internal/grammar.y"
              { rule_string(&(yyval.node), (yyvsp[0].string)); }
#line 3901 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 243: /* string_con1: '(' string_con1 ')'  */
#line 1207 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.string) = (yyvsp[-1].string);
    }
#line 3909 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 244: /* string_con1: string_con1 '+' string_con1  */
#line 1211 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.string) = scratch_join((yyvsp[-2].string), (yyvsp[0].string));
    }
#line 3917 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 246: /* string_con2: string_con2 L_STRING  */
#line 1219 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.string) = scratch_join((yyvsp[-1].string), (yyvsp[0].string));
    }
#line 3925 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 247: /* class_init: identifier ':' expr  */
#line 1225 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                      { (yyval.node) = rule_class_init((yyvsp[-2].string), (yyvsp[0].node)); }
#line 3931 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 248: /* opt_class_init: %empty  */
#line 1230 "$REPO_ROOT$/src/compiler/internal/grammar.y"
            { (yyval.node) = rule_opt_class_init_empty(); }
#line 3937 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 249: /* opt_class_init: opt_class_init ',' class_init  */
#line 1231 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.node) = rule_opt_class_init((yyvsp[-2].node), (yyvsp[0].node)); }
#line 3943 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 250: /* func_call_pre: '('  */
#line 1236 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_pre(&(yyval.func_call_pre).saved_context, &(yyval.func_call_pre).saved_refs);
    }
#line 3951 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 251: /* function_call: efun_override func_call_pre opt_arg_list ')'  */
#line 1243 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_efun(&(yyval.node), (yyvsp[-3].number), (yyvsp[-1].node), (yyvsp[-2].func_call_pre).saved_context, (yyvsp[-2].func_call_pre).saved_refs);
    }
#line 3959 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 252: /* function_call: L_NEW func_call_pre opt_arg_list ')'  */
#line 1247 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_new(&(yyval.node), (yyvsp[-1].node), (yyvsp[-2].func_call_pre).saved_context, (yyvsp[-2].func_call_pre).saved_refs);
    }
#line 3967 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 253: /* function_call: L_NEW '(' L_CLASS L_DEFINED_NAME opt_class_init ')'  */
#line 1251 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_new_class(&(yyval.node), (yyvsp[-2].ihe), (yyvsp[-1].node));
    }
#line 3975 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 254: /* function_call: L_NEW '(' L_CLASS L_IDENTIFIER opt_class_init ')'  */
#line 1255 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_new_class_undef(&(yyval.node), (yyvsp[-2].string), (yyvsp[-1].node));
    }
#line 3983 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 255: /* function_call: L_DEFINED_NAME func_call_pre opt_arg_list ')'  */
#line 1259 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_defined_name(&(yyval.node), (yyvsp[-3].ihe), (yyvsp[-1].node), (yyvsp[-2].func_call_pre).saved_context, (yyvsp[-2].func_call_pre).saved_refs);
    }
#line 3991 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 256: /* function_call: function_name func_call_pre opt_arg_list ')'  */
#line 1263 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_name(&(yyval.node), (yyvsp[-3].string), (yyvsp[-1].node), (yyvsp[-2].func_call_pre).saved_context, (yyvsp[-2].func_call_pre).saved_refs);
    }
#line 3999 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 257: /* function_call: primary_expr '[' comma_expr ']' func_call_pre opt_arg_list ')'  */
#line 1267 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_indexed(&(yyval.node), (yyvsp[-6].node), (yyvsp[-4].node), (yyvsp[-1].node), (yyvsp[-2].func_call_pre).saved_context, (yyvsp[-2].func_call_pre).saved_refs);
    }
#line 4007 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 258: /* function_call: primary_expr L_ARROW identifier func_call_pre opt_arg_list ')'  */
#line 1271 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_arrow(&(yyval.node), (yyvsp[-5].node), (yyvsp[-3].string), (yyvsp[-1].node), (yyvsp[-2].func_call_pre).saved_context, (yyvsp[-2].func_call_pre).saved_refs);
    }
#line 4015 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 259: /* function_call: '(' '*' comma_expr ')' func_call_pre opt_arg_list ')'  */
#line 1275 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_function_call_star(&(yyval.node), (yyvsp[-4].node), (yyvsp[-1].node), (yyvsp[-2].func_call_pre).saved_context, (yyvsp[-2].func_call_pre).saved_refs);
    }
#line 4023 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 260: /* efun_override: L_EFUN L_COLON_COLON identifier  */
#line 1281 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.number) = rule_efun_override((yyvsp[0].string)); }
#line 4029 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 261: /* efun_override: L_EFUN L_COLON_COLON L_NEW  */
#line 1282 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                  { (yyval.number) = rule_efun_override_new(); }
#line 4035 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 263: /* function_name: L_COLON_COLON identifier  */
#line 1287 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                        { (yyval.string) = rule_function_name_colon_colon((yyvsp[0].string)); }
#line 4041 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 264: /* function_name: L_BASIC_TYPE L_COLON_COLON identifier  */
#line 1288 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                          { (yyval.string) = rule_function_name_type((yyvsp[-2].number), (yyvsp[0].string)); }
#line 4047 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 265: /* function_name: identifier L_COLON_COLON identifier  */
#line 1289 "$REPO_ROOT$/src/compiler/internal/grammar.y"
                                          { (yyval.string) = rule_function_name_obj((yyvsp[-2].string), (yyvsp[0].string)); }
#line 4053 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 266: /* cond: L_IF '(' comma_expr ')' statement optional_else_part  */
#line 1294 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      rule_cond(&(yyval.node), (yyvsp[-3].node), (yyvsp[-1].node), (yyvsp[0].node));
    }
#line 4061 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 267: /* optional_else_part: %empty  */
#line 1301 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = 0;
    }
#line 4069 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;

  case 268: /* optional_else_part: L_ELSE statement  */
#line 1305 "$REPO_ROOT$/src/compiler/internal/grammar.y"
    {
      (yyval.node) = (yyvsp[0].node);
    }
#line 4077 "$REPO_ROOT$/build/src/grammar.autogen.cc"
    break;


#line 4081 "$REPO_ROOT$/build/src/grammar.autogen.cc"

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

#line 1309 "$REPO_ROOT$/src/compiler/internal/grammar.y"

