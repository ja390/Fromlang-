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
#line 1 "parser.y"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern int yylex();
extern int yyparse();
extern FILE *yyin;
extern int yylineno;

void yyerror(const char *s);


typedef struct {
    char name[100];
    char type[20];
    char attributes[500];
    int is_required;
} Field;

typedef struct {
    char name[100];
    Field fields[20];
    int field_count;
} Section;


char form_name[100];
char form_title[200] = "";
char form_author[200] = "";
Section sections[10];
int section_count = 0;
char validations[500] = "";

FILE *output_file;


void add_validation(char *condition, char *error);
void generate_html();

#line 112 "parser.tab.c"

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

#include "parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_FORM = 3,                       /* FORM  */
  YYSYMBOL_SECTION = 4,                    /* SECTION  */
  YYSYMBOL_FIELD = 5,                      /* FIELD  */
  YYSYMBOL_META = 6,                       /* META  */
  YYSYMBOL_VALIDATE = 7,                   /* VALIDATE  */
  YYSYMBOL_IF = 8,                         /* IF  */
  YYSYMBOL_ERROR = 9,                      /* ERROR  */
  YYSYMBOL_TYPE = 10,                      /* TYPE  */
  YYSYMBOL_ATTRIBUTE = 11,                 /* ATTRIBUTE  */
  YYSYMBOL_ATTRIBUTE_NAME = 12,            /* ATTRIBUTE_NAME  */
  YYSYMBOL_OPERATOR = 13,                  /* OPERATOR  */
  YYSYMBOL_IDENTIFIER = 14,                /* IDENTIFIER  */
  YYSYMBOL_STRING = 15,                    /* STRING  */
  YYSYMBOL_NUMBER = 16,                    /* NUMBER  */
  YYSYMBOL_17_ = 17,                       /* '{'  */
  YYSYMBOL_18_ = 18,                       /* '}'  */
  YYSYMBOL_19_ = 19,                       /* '='  */
  YYSYMBOL_20_ = 20,                       /* ';'  */
  YYSYMBOL_21_ = 21,                       /* ':'  */
  YYSYMBOL_22_ = 22,                       /* '['  */
  YYSYMBOL_23_ = 23,                       /* ']'  */
  YYSYMBOL_24_ = 24,                       /* ','  */
  YYSYMBOL_YYACCEPT = 25,                  /* $accept  */
  YYSYMBOL_form = 26,                      /* form  */
  YYSYMBOL_form_body = 27,                 /* form_body  */
  YYSYMBOL_meta_declarations = 28,         /* meta_declarations  */
  YYSYMBOL_meta_declaration = 29,          /* meta_declaration  */
  YYSYMBOL_sections = 30,                  /* sections  */
  YYSYMBOL_section = 31,                   /* section  */
  YYSYMBOL_field_declarations = 32,        /* field_declarations  */
  YYSYMBOL_field_declaration = 33,         /* field_declaration  */
  YYSYMBOL_attributes = 34,                /* attributes  */
  YYSYMBOL_attribute = 35,                 /* attribute  */
  YYSYMBOL_attribute_value = 36,           /* attribute_value  */
  YYSYMBOL_string_list = 37,               /* string_list  */
  YYSYMBOL_validation_block = 38,          /* validation_block  */
  YYSYMBOL_validations = 39,               /* validations  */
  YYSYMBOL_validation = 40,                /* validation  */
  YYSYMBOL_condition = 41                  /* condition  */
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
typedef yytype_int8 yy_state_t;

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


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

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
#endif /* !defined yyoverflow */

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
#define YYFINAL  4
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   65

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  25
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  17
/* YYNRULES -- Number of rules.  */
#define YYNRULES  31
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  63

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   271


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
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,    24,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    21,    20,
       2,    19,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    22,     2,    23,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    17,     2,    18,     2,     2,     2,     2,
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
      15,    16
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint8 yyrline[] =
{
       0,    56,    56,    63,    64,    65,    66,    70,    71,    75,
      82,    83,    87,    94,    95,    99,   109,   111,   115,   126,
     136,   137,   142,   146,   147,   151,   155,   156,   160,   166,
     171,   176
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "FORM", "SECTION",
  "FIELD", "META", "VALIDATE", "IF", "ERROR", "TYPE", "ATTRIBUTE",
  "ATTRIBUTE_NAME", "OPERATOR", "IDENTIFIER", "STRING", "NUMBER", "'{'",
  "'}'", "'='", "';'", "':'", "'['", "']'", "','", "$accept", "form",
  "form_body", "meta_declarations", "meta_declaration", "sections",
  "section", "field_declarations", "field_declaration", "attributes",
  "attribute", "attribute_value", "string_list", "validation_block",
  "validations", "validation", "condition", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-10)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int8 yypact[] =
{
       3,     9,    15,     7,   -10,     1,    11,    12,    13,     1,
     -10,    10,   -10,    16,     8,   -10,   -10,    10,    17,   -10,
     -10,    23,    14,   -10,    22,    18,    -5,   -10,    19,    21,
      -7,   -10,    20,   -10,   -10,   -10,    24,    27,   -10,   -10,
      28,     4,    25,   -10,   -10,   -10,   -10,    26,    -8,   -10,
     -10,    -6,   -10,   -10,   -10,   -10,    29,   -10,   -10,    -2,
     -10,    30,   -10
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     0,     0,     0,     0,     0,
       7,     6,    10,     0,     0,     2,     8,     4,     0,    11,
       5,     0,     0,     3,     0,     0,     0,    13,     0,     0,
       0,    26,     0,    12,    14,     9,     0,     0,    25,    27,
       0,     0,     0,    16,    29,    31,    30,     0,     0,    28,
      18,     0,    15,    17,    20,    21,     0,    19,    23,     0,
      22,     0,    24
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -10,   -10,   -10,   -10,    33,    34,    -9,   -10,    31,   -10,
     -10,   -10,   -10,    32,   -10,    35,   -10
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     2,     8,     9,    10,    11,    12,    26,    27,    48,
      53,    57,    59,    20,    30,    31,    37
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      25,    29,    19,    50,    51,     6,     1,     7,    19,    54,
      55,    38,    52,    33,     6,     4,    56,    18,    44,    45,
      46,    60,    61,     3,     5,    13,    14,    22,    25,    28,
      29,    15,    32,    21,    24,    36,    42,    41,    43,    35,
      47,    40,    16,    17,    58,    62,    49,     0,     0,    23,
       0,     0,     0,     0,     0,     0,     0,    34,     0,     0,
       0,     0,     0,     0,     0,    39
};

static const yytype_int8 yycheck[] =
{
       5,     8,    11,    11,    12,     4,     3,     6,    17,    15,
      16,    18,    20,    18,     4,     0,    22,     7,    14,    15,
      16,    23,    24,    14,    17,    14,    14,    19,     5,    15,
       8,    18,    14,    17,    17,    14,     9,    13,    10,    20,
      15,    21,     9,     9,    15,    15,    20,    -1,    -1,    17,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    26,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,    26,    14,     0,    17,     4,     6,    27,    28,
      29,    30,    31,    14,    14,    18,    29,    30,     7,    31,
      38,    17,    19,    38,    17,     5,    32,    33,    15,     8,
      39,    40,    14,    18,    33,    20,    14,    41,    18,    40,
      21,    13,     9,    10,    14,    15,    16,    15,    34,    20,
      11,    12,    20,    35,    15,    16,    22,    36,    15,    37,
      23,    24,    15
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    25,    26,    27,    27,    27,    27,    28,    28,    29,
      30,    30,    31,    32,    32,    33,    34,    34,    35,    35,
      36,    36,    36,    37,    37,    38,    39,    39,    40,    41,
      41,    41
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     5,     3,     2,     2,     1,     1,     2,     5,
       1,     2,     5,     1,     2,     6,     0,     2,     1,     2,
       1,     1,     3,     1,     3,     4,     1,     2,     5,     3,
       3,     3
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

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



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
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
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
  switch (yyn)
    {
  case 2: /* form: FORM IDENTIFIER '{' form_body '}'  */
#line 56 "parser.y"
                                       { 
        strcpy(form_name, (yyvsp[-3].strval)); 
        generate_html();
    }
#line 1178 "parser.tab.c"
    break;

  case 9: /* meta_declaration: META IDENTIFIER '=' STRING ';'  */
#line 75 "parser.y"
                                    { 
        if(strcmp((yyvsp[-3].strval), "title") == 0) strcpy(form_title, (yyvsp[-1].strval));
        else if(strcmp((yyvsp[-3].strval), "author") == 0) strcpy(form_author, (yyvsp[-1].strval));
    }
#line 1187 "parser.tab.c"
    break;

  case 12: /* section: SECTION IDENTIFIER '{' field_declarations '}'  */
#line 87 "parser.y"
                                                   { 
        strcpy(sections[section_count].name, (yyvsp[-3].strval));
        section_count++;
    }
#line 1196 "parser.tab.c"
    break;

  case 15: /* field_declaration: FIELD IDENTIFIER ':' TYPE attributes ';'  */
#line 99 "parser.y"
                                              { 
        int idx = sections[section_count].field_count;
        strcpy(sections[section_count].fields[idx].name, (yyvsp[-4].strval));
        strcpy(sections[section_count].fields[idx].type, (yyvsp[-2].strval));
        strcpy(sections[section_count].fields[idx].attributes, "");
        sections[section_count].fields[idx].is_required = 0;
        sections[section_count].field_count++;
    }
#line 1209 "parser.tab.c"
    break;

  case 18: /* attribute: ATTRIBUTE  */
#line 115 "parser.y"
               { 
        if(strcmp((yyvsp[0].strval), "required") == 0) {
            int idx = sections[section_count].field_count;
            sections[section_count].fields[idx].is_required = 1;
        } else {
            int idx = sections[section_count].field_count;
            strcat(sections[section_count].fields[idx].attributes, " ");
            strcat(sections[section_count].fields[idx].attributes, (yyvsp[0].strval));
        }
        (yyval.strval) = (yyvsp[0].strval);
    }
#line 1225 "parser.tab.c"
    break;

  case 19: /* attribute: ATTRIBUTE_NAME attribute_value  */
#line 126 "parser.y"
                                      { 
        int idx = sections[section_count].field_count;
        strcat(sections[section_count].fields[idx].attributes, " ");
        strcat(sections[section_count].fields[idx].attributes, (yyvsp[-1].strval));
        strcat(sections[section_count].fields[idx].attributes, (yyvsp[0].strval));
        (yyval.strval) = strdup((yyvsp[-1].strval));
    }
#line 1237 "parser.tab.c"
    break;

  case 20: /* attribute_value: STRING  */
#line 136 "parser.y"
            { (yyval.strval) = strdup((yyvsp[0].strval)); }
#line 1243 "parser.tab.c"
    break;

  case 21: /* attribute_value: NUMBER  */
#line 137 "parser.y"
              { 
        char *buffer = malloc(20);
        sprintf(buffer, "%d", (yyvsp[0].numval));
        (yyval.strval) = buffer;
    }
#line 1253 "parser.tab.c"
    break;

  case 22: /* attribute_value: '[' string_list ']'  */
#line 142 "parser.y"
                           { (yyval.strval) = strdup("array"); }
#line 1259 "parser.tab.c"
    break;

  case 28: /* validation: IF condition ERROR STRING ';'  */
#line 160 "parser.y"
                                   { 
        add_validation((yyvsp[-3].strval), (yyvsp[-1].strval));
    }
#line 1267 "parser.tab.c"
    break;

  case 29: /* condition: IDENTIFIER OPERATOR IDENTIFIER  */
#line 166 "parser.y"
                                    { 
        char *buffer = malloc(200);
        sprintf(buffer, "document.getElementById('%s').value %s document.getElementById('%s').value", (yyvsp[-2].strval), (yyvsp[-1].strval), (yyvsp[0].strval));
        (yyval.strval) = buffer;
    }
#line 1277 "parser.tab.c"
    break;

  case 30: /* condition: IDENTIFIER OPERATOR NUMBER  */
#line 171 "parser.y"
                                  { 
        char *buffer = malloc(200);
        sprintf(buffer, "parseInt(document.getElementById('%s').value) %s %d", (yyvsp[-2].strval), (yyvsp[-1].strval), (yyvsp[0].numval));
        (yyval.strval) = buffer;
    }
#line 1287 "parser.tab.c"
    break;

  case 31: /* condition: IDENTIFIER OPERATOR STRING  */
#line 176 "parser.y"
                                  { 
        char *buffer = malloc(200);
        sprintf(buffer, "document.getElementById('%s').value %s \"%s\"", (yyvsp[-2].strval), (yyvsp[-1].strval), (yyvsp[0].strval));
        (yyval.strval) = buffer;
    }
#line 1297 "parser.tab.c"
    break;


#line 1301 "parser.tab.c"

      default: break;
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
      yyerror (YY_("syntax error"));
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

  return yyresult;
}

#line 183 "parser.y"


void yyerror(const char *s) {
    fprintf(stderr, "Error at line %d: %s\n", yylineno, s);
}

void add_validation(char *condition, char *error) {
    char buffer[500];
    sprintf(buffer, "if (%s) { alert(\"%s\"); return false; }\n", condition, error);
    strcat(validations, buffer);
}
void generate_html() {
    // Open the output file in write mode
    output_file = fopen("output.html", "w");
    // Check if the file was opened successfully
    if (!output_file) {
        fprintf(stderr, "Error opening output file\n");
        return;
    }

    // Write the basic HTML structure and head section
    fprintf(output_file, "<!DOCTYPE html>\n<html>\n<head>\n");
    // Set the title of the HTML page, using form_title if available, otherwise form_name
    fprintf(output_file, "  <title>%s</title>\n", form_title[0] ? form_title : form_name);

    // Start of internal CSS styles for the form
    fprintf(output_file, "  <style>\n");
    fprintf(output_file, "    body { font-family: Arial, sans-serif; margin: 20px; background-color: #f5f5f5; }\n");
    fprintf(output_file, "    form { max-width: 800px; margin: 0 auto; padding: 30px; background: white; border-radius: 8px; box-shadow: 0 2px 10px rgba(0,0,0,0.1); }\n");
    fprintf(output_file, "    h1 { text-align: center; color: #333; margin-bottom: 10px; }\n");
    fprintf(output_file, "    h2 { color: #444; border-bottom: 2px solid #eee; padding-bottom: 10px; margin-top: 30px; }\n");
    fprintf(output_file, "    .form-group { margin-bottom: 20px; position: relative; }\n");
    fprintf(output_file, "    label { display: block; margin-bottom: 8px; font-weight: bold; color: #555; }\n");
    fprintf(output_file, "    input, textarea, select { width: 100%%; padding: 12px; border: 1px solid #ddd; border-radius: 4px; box-sizing: border-box; font-size: 14px; }\n");
    fprintf(output_file, "    input:focus, textarea:focus, select:focus { border-color: #4CAF50; outline: none; }\n");
    fprintf(output_file, "    .required:after { content: ' *'; color: red; }\n");
    fprintf(output_file, "    .radio-group { display: flex; gap: 15px; flex-wrap: wrap; }\n");
    fprintf(output_file, "    .radio-item { display: flex; align-items: center; gap: 5px; }\n");
    fprintf(output_file, "    .radio-item input[type='radio'] { width: auto; margin: 0; }\n");
    fprintf(output_file, "    .checkbox-item { display: flex; align-items: center; gap: 8px; }\n");
    fprintf(output_file, "    .checkbox-item input[type='checkbox'] { width: auto; margin: 0; }\n");
    fprintf(output_file, "    button { background-color: #4CAF50; color: white; padding: 12px 30px; border: none; border-radius: 4px; cursor: pointer; font-size: 16px; margin-top: 20px; }\n");
    fprintf(output_file, "    button:hover { background-color: #45a049; }\n");
    fprintf(output_file, "    .author { text-align: center; color: #666; font-style: italic; margin-bottom: 30px; }\n");
    fprintf(output_file, "    .error-message { color: red; font-size: 12px; margin-top: 5px; display: block; }\n");
    fprintf(output_file, "    .error { border-color: red !important; }\n");
    fprintf(output_file, "    .error-label { color: red; }\n");
    fprintf(output_file, "  </style>\n");
    fprintf(output_file, "</head>\n<body>\n");

    // Start of the HTML form with an ID and data attribute for JavaScript validation
    fprintf(output_file, "<form id=\"%s\" data-form-name=\"%s\" onsubmit=\"return validateForm()\">\n", form_name, form_name);
    // Display the main form title
    fprintf(output_file, "  <h1>%s</h1>\n", form_title[0] ? form_title : form_name);

    // Display the author if provided
    if (form_author[0]) {
        fprintf(output_file, "  <p class=\"author\">Created by: %s</p>\n", form_author);
    }

    // Iterate through each section of the form
    for (int i = 0; i < section_count; i++) {
        // Display the section heading
        fprintf(output_file, "  <h2>%s</h2>\n", sections[i].name);

        // Iterate through each field within the current section
        for (int j = 0; j < sections[i].field_count; j++) {
            Field *field = &sections[i].fields[j];
            // Start of a form group for consistent styling
            fprintf(output_file, "  <div class=\"form-group\">\n");

            // Generate HTML based on field type
            if (strcmp(field->type, "text") == 0) {
                // Text input field
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <input type=\"text\" id=\"%s\" name=\"%s\"%s%s onblur=\"validateField('%s')\" oninput=\"clearError('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "", // Add 'required' attribute if necessary
                        field->attributes, field->name, field->name); // Custom attributes and validation
            } else if (strcmp(field->type, "textarea") == 0) {
                // Textarea field
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <textarea id=\"%s\" name=\"%s\"%s%s onblur=\"validateField('%s')\" oninput=\"clearError('%s')\"></textarea>\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name, field->name);
            } else if (strcmp(field->type, "number") == 0) {
                // Number input field
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <input type=\"number\" id=\"%s\" name=\"%s\"%s%s min=\"18\" max=\"99\" onblur=\"validateField('%s')\" oninput=\"clearError('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name, field->name);
            } else if (strcmp(field->type, "email") == 0) {
                // Email input field
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <input type=\"email\" id=\"%s\" name=\"%s\"%s%s onblur=\"validateField('%s')\" oninput=\"clearError('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name, field->name);
            } else if (strcmp(field->type, "password") == 0) {
                // Password input field (confirm password logic removed)
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <input type=\"password\" id=\"%s\" name=\"%s\"%s%s oninput=\"validatePassword('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name);
            } else if (strcmp(field->type, "checkbox") == 0) {
                // Checkbox input field
                fprintf(output_file, "    <div class=\"checkbox-item\">\n");
                fprintf(output_file, "      <input type=\"checkbox\" id=\"%s\" name=\"%s\"%s%s onchange=\"validateField('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name);
                fprintf(output_file, "      <label for=\"%s\">%s</label>\n", field->name, field->name);
                fprintf(output_file, "    </div>\n");
            } else if (strcmp(field->type, "radio") == 0) {
                // Radio button group
                fprintf(output_file, "    <label for=\"%s_group\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <div class=\"radio-group\" id=\"%s_group\" onchange=\"validateField('%s_group')\">\n", field->name, field->name);
                // Hardcoded radio options for "Gender"
                fprintf(output_file, "      <div class=\"radio-item\">\n");
                fprintf(output_file, "        <input type=\"radio\" id=\"%s_male\" name=\"%s\" value=\"Male\"%s%s>\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes);
                fprintf(output_file, "        <label for=\"%s_male\">Male</label>\n", field->name);
                fprintf(output_file, "      </div>\n");
                fprintf(output_file, "      <div class=\"radio-item\">\n");
                fprintf(output_file, "        <input type=\"radio\" id=\"%s_female\" name=\"%s\" value=\"Female\">\n",
                        field->name, field->name);
                fprintf(output_file, "        <label for=\"%s_female\">Female</label>\n", field->name);
                fprintf(output_file, "      </div>\n");
                fprintf(output_file, "      <div class=\"radio-item\">\n");
                fprintf(output_file, "        <input type=\"radio\" id=\"%s_other\" name=\"%s\" value=\"Other\">\n",
                        field->name, field->name);
                fprintf(output_file, "        <label for=\"%s_other\">Other</label>\n", field->name);
                fprintf(output_file, "    </div>\n");
                fprintf(output_file, "    </div>\n");
            } else if (strcmp(field->type, "dropdown") == 0) {
                // Dropdown (select) field
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <select id=\"%s\" name=\"%s\"%s%s onchange=\"validateField('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name);
                fprintf(output_file, "      <option value=\"\">-- Select %s --</option>\n", field->name);
                // Hardcoded dropdown options for "Interests"
                fprintf(output_file, "      <option value=\"Music\">Music</option>\n");
                fprintf(output_file, "      <option value=\"Sports\">Sports</option>\n");
                fprintf(output_file, "      <option value=\"Art\">Art</option>\n");
                fprintf(output_file, "      <option value=\"Technology\">Technology</option>\n");
                fprintf(output_file, "      <option value=\"Other\">Other</option>\n");
                fprintf(output_file, "    </select>\n");
            } else if (strcmp(field->type, "file") == 0) {
                // File input field
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <input type=\"file\" id=\"%s\" name=\"%s\"%s%s onchange=\"validateField('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name);
            } else if (strcmp(field->type, "date") == 0) {
                // Date input field
                fprintf(output_file, "    <label for=\"%s\" class=\"%s\">%s:</label>\n",
                        field->name, field->is_required ? "required" : "", field->name);
                fprintf(output_file, "    <input type=\"date\" id=\"%s\" name=\"%s\"%s%s onchange=\"validateField('%s')\">\n",
                        field->name, field->name,
                        field->is_required ? " required" : "",
                        field->attributes, field->name);
            }
            // Span for displaying field-specific error messages
            fprintf(output_file, "    <span id=\"%s-error\" class=\"error-message\"></span>\n", field->name);
            fprintf(output_file, "  </div>\n");
        }
    }

    // Submit button and global error message span
    fprintf(output_file, "  <div class=\"form-group\">\n");
    fprintf(output_file, "    <button type=\"submit\">Submit</button>\n");
    fprintf(output_file, "    <span id=\"form-global-error\" class=\"error-message\"></span>\n");
    fprintf(output_file, "  </div>\n");
    fprintf(output_file, "</form>\n");

    // Start of JavaScript for form validation
    fprintf(output_file, "<script>\n");
    // Function to display error messages for form fields
    fprintf(output_file, "function displayError(fieldId, message) {\n");
    fprintf(output_file, "  const field = document.getElementById(fieldId);\n");
    fprintf(output_file, "  let errorSpan = document.getElementById(fieldId + '-error');\n");
    fprintf(output_file, "\n");
    fprintf(output_file, "  if (field) {\n");
    fprintf(output_file, "    field.classList.add('error');\n"); // Add 'error' class to highlight the field
    fprintf(output_file, "  } else if (fieldId.endsWith('_group')) {\n");
    fprintf(output_file, "    const group = document.getElementById(fieldId);\n");
    fprintf(output_file, "    if (group) group.classList.add('error');\n"); // Highlight radio group
    fprintf(output_file, "  }\n");
    fprintf(output_file, "\n");
    fprintf(output_file, "  if (!errorSpan) {\n");
    fprintf(output_file, "    // If a specific error span doesn't exist, try to use the global error span\n");
    fprintf(output_file, "    errorSpan = document.getElementById('form-global-error');\n");
    fprintf(output_file, "    if (!errorSpan) {\n");
    fprintf(output_file, "      // As a last resort, create an error span and append it to the form group or near the submit button\n");
    fprintf(output_file, "      errorSpan = document.createElement('span');\n");
    fprintf(output_file, "      errorSpan.id = fieldId + '-error';\n");
    fprintf(output_file, "      errorSpan.className = 'error-message';\n");
    fprintf(output_file, "      const formGroup = document.getElementById(fieldId)?.closest('.form-group');\n");
    fprintf(output_file, "      if (formGroup) {\n");
    fprintf(output_file, "        formGroup.appendChild(errorSpan);\n"); // Append error span to form group
    fprintf(output_file, "      } else {\n");
    fprintf(output_file, "        document.getElementById('%s').querySelector('button[type=\"submit\"]').parentElement.appendChild(errorSpan);\n", form_name);
    fprintf(output_file, "      }\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");
    fprintf(output_file, "  errorSpan.textContent = message;\n"); // Set error message text
    fprintf(output_file, "}\n");
    fprintf(output_file, "\n");
    // Function to clear error messages and styling
    fprintf(output_file, "function clearError(fieldId) {\n");
    fprintf(output_file, "  const field = document.getElementById(fieldId);\n");
    fprintf(output_file, "  if (field) {\n");
    fprintf(output_file, "    field.classList.remove('error');\n"); // Remove 'error' class
    fprintf(output_file, "  } else if (fieldId.endsWith('_group')) {\n");
    fprintf(output_file, "    const group = document.getElementById(fieldId);\n");
    fprintf(output_file, "    if (group) group.classList.remove('error');\n"); // Remove 'error' from radio group
    fprintf(output_file, "  }\n");
    fprintf(output_file, "  const errorMessageSpan = document.getElementById(fieldId + '-error');\n");
    fprintf(output_file, "  if (errorMessageSpan) {\n");
    fprintf(output_file, "    errorMessageSpan.textContent = '';\n"); // Clear error message text
    fprintf(output_file, "  }\n");
    fprintf(output_file, "}\n");
    fprintf(output_file, "\n");
    // Password validation function
    fprintf(output_file, "function validatePassword(passwordFieldId) {\n");
    fprintf(output_file, "  const passwordField = document.getElementById(passwordFieldId);\n");
    fprintf(output_file, "  const password = passwordField.value;\n");
    fprintf(output_file, "  clearError(passwordFieldId);\n");

    fprintf(output_file, "  let isValid = true;\n");
    fprintf(output_file, "  let errorMessage = '';\n");

    fprintf(output_file, "  if (password.length < 8) {\n");
    fprintf(output_file, "    errorMessage = 'Password must be at least 8 characters long.';\n");
    fprintf(output_file, "    isValid = false;\n");
    fprintf(output_file, "  }\n");
    fprintf(output_file, "  if (!/[A-Za-z]/.test(password)) {\n");
    fprintf(output_file, "    errorMessage = 'Password must contain at least one letter.';\n");
    fprintf(output_file, "    isValid = false;\n");
    fprintf(output_file, "  }\n");
    fprintf(output_file, "  if (!/\\d/.test(password)) {\n");
    fprintf(output_file, "    errorMessage = 'Password must contain at least one digit.';\n");
    fprintf(output_file, "    isValid = false;\n");
    fprintf(output_file, "  }\n");

    fprintf(output_file, "  if (!isValid) {\n");
    fprintf(output_file, "    displayError(passwordFieldId, errorMessage);\n");
    fprintf(output_file, "    return false;\n");
    fprintf(output_file, "  }\n");
    fprintf(output_file, "  return true;\n");
    fprintf(output_file, "}\n");
    fprintf(output_file, "\n");

    // Generic field validation function
    fprintf(output_file, "function validateField(fieldId) {\n");
    fprintf(output_file, "  const field = document.getElementById(fieldId);\n");
    fprintf(output_file, "  if (!field) {\n");
    fprintf(output_file, "    if (fieldId.endsWith('_group')) {\n"); // Handle radio button groups
    fprintf(output_file, "        const group = document.getElementById(fieldId);\n");
    fprintf(output_file, "        if (group) {\n");
    fprintf(output_file, "            const radioInputs = group.querySelectorAll('input[type=\"radio\"]');\n");
    fprintf(output_file, "            const isRequired = Array.from(radioInputs).some(r => r.hasAttribute('required'));\n");
    fprintf(output_file, "            if (isRequired && !Array.from(radioInputs).some(r => r.checked)) {\n");
    fprintf(output_file, "                displayError(fieldId, `Please select an option for ${fieldId.replace('_group', '').replace(/_/g, ' ')}.`);\n");
    fprintf(output_file, "                return false;\n");
    fprintf(output_file, "            } else {\n");
    fprintf(output_file, "                clearError(fieldId);\n");
    fprintf(output_file, "                return true;\n");
    fprintf(output_file, "            }\n");
    fprintf(output_file, "        }\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "    return true;\n");
    fprintf(output_file, "  }\n");
    fprintf(output_file, "\n");
    fprintf(output_file, "  clearError(fieldId);\n"); // Clear existing errors for this field
    fprintf(output_file, "  let fieldIsValid = true;\n");

    // Check for required fields (browser's native validation handles this often, but good for custom messages)
    fprintf(output_file, "  if (field.hasAttribute('required') && !field.value.trim()) {\n");
    fprintf(output_file, "    if (field.type !== 'checkbox' && field.tagName !== 'SELECT' && field.type !== 'radio') {\n");
    fprintf(output_file, "      displayError(fieldId, `Please fill in the required field: ${field.name.replace(/_/g, ' ')}.`);\n");
    fprintf(output_file, "      fieldIsValid = false;\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");

    // Specific validation for required checkboxes
    fprintf(output_file, "  if (field.type === 'checkbox' && field.hasAttribute('required') && !field.checked) {\n");
    fprintf(output_file, "    displayError(fieldId, `Please check ${field.name.replace(/_/g, ' ')}.`);\n");
    fprintf(output_file, "    fieldIsValid = false;\n");
    fprintf(output_file, "  }\n");

    // Specific validation for required dropdowns
    fprintf(output_file, "  if (field.tagName === 'SELECT' && field.hasAttribute('required') && !field.value) {\n");
    fprintf(output_file, "      displayError(fieldId, `Please select a value for ${field.name.replace(/_/g, ' ')}.`);\n");
    fprintf(output_file, "      fieldIsValid = false;\n");
    fprintf(output_file, "  }\n");

    // Email format validation (can be handled by type="email" in modern browsers, but this adds custom feedback)
    fprintf(output_file, "  if (field.type === 'email' && field.value.trim()) {\n");
    fprintf(output_file, "    // Simple email validation: check for '@' and '.'\n");
    fprintf(output_file, "    if (!field.value.includes('@') || !field.value.includes('.')) {\n");
    fprintf(output_file, "      displayError(fieldId, 'Please enter a valid email address (missing @ or .).');\n");
    fprintf(output_file, "      fieldIsValid = false;\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");

    // Number range validation (can be handled by min/max attributes, but this adds custom feedback)
    fprintf(output_file, "  if (field.type === 'number') {\n");
    fprintf(output_file, "    const numValue = parseInt(field.value);\n");
    fprintf(output_file, "    const min = field.min ? parseInt(field.min) : -Infinity;\n");
    fprintf(output_file, "    const max = field.max ? parseInt(field.max) : Infinity;\n");
    fprintf(output_file, "    if (field.value && (isNaN(numValue) || numValue < min || numValue > max)) {\n");
    fprintf(output_file, "      displayError(fieldId, `Value must be between ${min} and ${max}.`);\n");
    fprintf(output_file, "      fieldIsValid = false;\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");

    // Password validation for 'User_password' field
    fprintf(output_file, "  if (field.type === 'password') {\n");
    fprintf(output_file, "    if (!validatePassword(fieldId)) {\n");
    fprintf(output_file, "      fieldIsValid = false;\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");

    // Date of birth validation (age check) - Specific to 'date_of_birth' ID
    fprintf(output_file, "  if (field.id === 'date_of_birth' && field.value) {\n");
    fprintf(output_file, "    const dob = new Date(field.value);\n");
    fprintf(output_file, "    const today = new Date();\n");
    fprintf(output_file, "    let age = today.getFullYear() - dob.getFullYear();\n");
    fprintf(output_file, "    const m = today.getMonth() - dob.getMonth();\n");
    fprintf(output_file, "    if (m < 0 || (m === 0 && today.getDate() < dob.getDate())) {\n");
    fprintf(output_file, "      age--;\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "    if (age < 18) {\n");
    fprintf(output_file, "      displayError('date_of_birth', 'You must be at least 18 years old to submit this form.');\n");
    fprintf(output_file, "      fieldIsValid = false;\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");

    fprintf(output_file, "  return fieldIsValid;\n");
    fprintf(output_file, "}\n");
    fprintf(output_file, "\n");

    // Main form validation function, called on form submission
    fprintf(output_file, "function validateForm() {\n");
    fprintf(output_file, "  let isValid = true;\n");
    fprintf(output_file, "  const form = document.getElementById('%s');\n", form_name);
    fprintf(output_file, "\n");

    // Clear previous global error messages and field-specific errors
    fprintf(output_file, "  document.getElementById('form-global-error').textContent = '';\n");
    fprintf(output_file, "  form.querySelectorAll('.error-message').forEach(span => span.textContent = '');\n");
    fprintf(output_file, "  form.querySelectorAll('.error').forEach(el => el.classList.remove('error'));\n");

    // Define the list of fields to specifically validate on submit
    // IMPORTANT: Replace 'field_id_here' placeholders with the actual IDs from your form.
    // Example: if your password field is 'user_password', change 'password_field_id_here' to 'user_password'.
    fprintf(output_file, "  const fieldsToValidateOnSubmit = [\n");
    fprintf(output_file, "    'user_password',\n");      // Assuming 'user_password' for password field
    fprintf(output_file, "    'full_name',\n");          // Assuming 'full_name' for full name field
    fprintf(output_file, "    'user_email',\n");         // Assuming 'user_email' for email field
    fprintf(output_file, "    'user_name',\n");          // Assuming 'user_name' for user name field
    fprintf(output_file, "    'profile_picture',\n");    // Assuming 'profile_picture' for file upload box
    fprintf(output_file, "    'date_of_birth'" );         // Assuming 'date_of_birth' for age validation
     fprintf(output_file, "  ];\n");
    fprintf(output_file, "\n");

    fprintf(output_file, "  // Iterate and validate only the specified fields\n");
    fprintf(output_file, "  fieldsToValidateOnSubmit.forEach(fieldId => {\n");
    fprintf(output_file, "    const field = document.getElementById(fieldId);\n");
    fprintf(output_file, "    if (field) {\n");
    fprintf(output_file, "      // For password field, call validatePassword\n");
    fprintf(output_file, "      if (field.type === 'password') {\n");
    fprintf(output_file, "        if (!validatePassword(fieldId)) {\n");
    fprintf(output_file, "          isValid = false;\n");
    fprintf(output_file, "        }\n");
    fprintf(output_file, "      } else if (field.type === 'radio') {\n"); // Handle radio groups if they are part of the critical fields
    fprintf(output_file, "        if (!validateField(`${field.name}_group`)) {\n");
    fprintf(output_file, "          isValid = false;\n");
    fprintf(output_file, "        }\n");
    fprintf(output_file, "      } else {\n");
    fprintf(output_file, "        // For other field types, call validateField\n");
    fprintf(output_file, "        if (!validateField(fieldId)) {\n");
    fprintf(output_file, "          isValid = false;\n");
    fprintf(output_file, "        }\n");
    fprintf(output_file, "      }\n");
    fprintf(output_file, "    } else {\n");
    fprintf(output_file, "        // If a specified field doesn't exist, it's a configuration error or optional, but we'll consider the form invalid for strictness\n");
    fprintf(output_file, "        console.warn(`Validation skipped for non-existent field: ${fieldId}`);\n");
    fprintf(output_file, "        // isValid = false; // Uncomment if you want non-existent critical fields to fail submission\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  });\n");
    fprintf(output_file, "\n");


    // Display success message or scroll to first error
    fprintf(output_file, "  if (isValid) {\n");
    fprintf(output_file, "    alert('Form submitted successfully!');\n");
    fprintf(output_file, "  } else {\n");
    fprintf(output_file, "    // Find the first element with an error message and scroll to it\n");
    fprintf(output_file, "    const firstInvalidField = form.querySelector('.error');\n"); // Look for fields with the 'error' class
    fprintf(output_file, "    if (firstInvalidField) {\n");
    fprintf(output_file, "        firstInvalidField.scrollIntoView({ behavior: 'smooth', block: 'center' });\n");
    fprintf(output_file, "    }\n");
    fprintf(output_file, "  }\n");
    fprintf(output_file, "  return isValid;\n");
    fprintf(output_file, "}\n");
    fprintf(output_file, "\n");

    // Event listeners for real-time validation on user input and changes
    fprintf(output_file, "document.addEventListener('DOMContentLoaded', function() {\n");
    fprintf(output_file, "  const formId = document.querySelector('form[data-form-name]').id;\n");
    fprintf(output_file, "  const form = document.getElementById(formId);\n");
    fprintf(output_file, "\n");
    // Attach validation to text, email, number, password, and textarea on input and blur
    fprintf(output_file, "  const inputTypesToValidateOnInput = ['text', 'email', 'number', 'password', 'textarea'];\n");
    fprintf(output_file, "  inputTypesToValidateOnInput.forEach(type => {\n");
    fprintf(output_file, "    form.querySelectorAll(`input[type=\"${type}\"], ${type}`).forEach(field => {\n");
    fprintf(output_file, "      if (field.id) {\n");
    fprintf(output_file, "        if (field.type === 'password') {\n");
    fprintf(output_file, "          field.addEventListener('input', () => validatePassword(field.id));\n");
    fprintf(output_file, "        } else {\n");
    fprintf(output_file, "          field.addEventListener('input', () => validateField(field.id));\n");
    fprintf(output_file, "        }\n");
    fprintf(output_file, "        field.addEventListener('blur', () => validateField(field.id));\n");
    fprintf(output_file, "      }\n");
    fprintf(output_file, "    });\n");
    fprintf(output_file, "  });\n");

    // Attach validation to select (dropdown) fields on change
    fprintf(output_file, "  form.querySelectorAll('select').forEach(field => {\n");
    fprintf(output_file, "    if (field.id) field.addEventListener('change', () => validateField(field.id));\n");
    fprintf(output_file, "  });\n");

    // Attach validation to checkbox fields on change
    fprintf(output_file, "  form.querySelectorAll('input[type=\"checkbox\"]').forEach(field => {\n");
    fprintf(output_file, "    if (field.id) field.addEventListener('change', () => validateField(field.id));\n");
    fprintf(output_file, "  });\n");

    // Attach validation to date fields on change
    fprintf(output_file, "  form.querySelectorAll('input[type=\"date\"]').forEach(field => {\n");
    fprintf(output_file, "    if (field.id) field.addEventListener('change', () => validateField(field.id));\n");
    fprintf(output_file, "  });\n");

    // Attach validation to file input fields on change
    fprintf(output_file, "  form.querySelectorAll('input[type=\"file\"]').forEach(field => {\n");
    fprintf(output_file, "    if (field.id) field.addEventListener('change', () => validateField(field.id));\n");
    fprintf(output_file, "  });\n");

    // Attach validation to radio button groups on change
    fprintf(output_file, "  const radioGroups = form.querySelectorAll('.radio-group');\n");
    fprintf(output_file, "  radioGroups.forEach(group => {\n");
    fprintf(output_file, "      if (group.id) {\n");
    fprintf(output_file, "          group.addEventListener('change', () => validateField(group.id));\n");
    fprintf(output_file, "      }\n");
    fprintf(output_file, "  });\n");

    fprintf(output_file, "});\n");
    fprintf(output_file, "</script>\n");

    // End of HTML document
    fprintf(output_file, "</body>\n</html>\n");

    // Close the output file
    fclose(output_file);
    printf("HTML form generated successfully: output.html\n");
}
int main() {
    
    yyin = stdin;// for input
    
    int parse_result = yyparse();
    
    if (parse_result == 0) {
        printf("Parsing completed successfully.\n");
        return 1;
    } else {
        fprintf(stderr, "Parsing failed.\n");
        return 1;
    }
}
