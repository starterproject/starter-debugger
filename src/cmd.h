/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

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

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_CMD_H_INCLUDED
# define YY_YY_CMD_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    T_HELP = 258,                  /* T_HELP  */
    T_QUIT = 259,                  /* T_QUIT  */
    T_STATUS = 260,                /* T_STATUS  */
    T_SOURCE = 261,                /* T_SOURCE  */
    T_INFO = 262,                  /* T_INFO  */
    T_MONITOR = 263,               /* T_MONITOR  */
    T_PEERS = 264,                 /* T_PEERS  */
    T_IO = 265,                    /* T_IO  */
    T_VARS = 266,                  /* T_VARS  */
    T_ON = 267,                    /* T_ON  */
    T_OFF = 268,                   /* T_OFF  */
    T_ALL = 269,                   /* T_ALL  */
    T_STATS = 270,                 /* T_STATS  */
    T_STOPPED = 271,               /* T_STOPPED  */
    T_INPUTS = 272,                /* T_INPUTS  */
    T_OUTPUTS = 273,               /* T_OUTPUTS  */
    T_RULES = 274,                 /* T_RULES  */
    T_TRIGGERS = 275,              /* T_TRIGGERS  */
    T_ENGINE = 276,                /* T_ENGINE  */
    T_BREAK = 277,                 /* T_BREAK  */
    T_WATCH = 278,                 /* T_WATCH  */
    T_DELETE = 279,                /* T_DELETE  */
    T_CONTINUE = 280,              /* T_CONTINUE  */
    T_SET = 281,                   /* T_SET  */
    T_INPUT = 282,                 /* T_INPUT  */
    T_OUTPUT = 283,                /* T_OUTPUT  */
    T_STRING = 284,                /* T_STRING  */
    T_WORD = 285,                  /* T_WORD  */
    T_NUMBER = 286                 /* T_NUMBER  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif
/* Token kinds.  */
#define YYEMPTY -2
#define YYEOF 0
#define YYerror 256
#define YYUNDEF 257
#define T_HELP 258
#define T_QUIT 259
#define T_STATUS 260
#define T_SOURCE 261
#define T_INFO 262
#define T_MONITOR 263
#define T_PEERS 264
#define T_IO 265
#define T_VARS 266
#define T_ON 267
#define T_OFF 268
#define T_ALL 269
#define T_STATS 270
#define T_STOPPED 271
#define T_INPUTS 272
#define T_OUTPUTS 273
#define T_RULES 274
#define T_TRIGGERS 275
#define T_ENGINE 276
#define T_BREAK 277
#define T_WATCH 278
#define T_DELETE 279
#define T_CONTINUE 280
#define T_SET 281
#define T_INPUT 282
#define T_OUTPUT 283
#define T_STRING 284
#define T_WORD 285
#define T_NUMBER 286

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 38 "cmd.y"

  char *sval;
  double dval;
  unsigned uval;

#line 135 "cmd.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_CMD_H_INCLUDED  */
