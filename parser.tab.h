#ifndef YY_parse_h_included
#define YY_parse_h_included
/*#define YY_USE_CLASS 
*/
#line 1 "/usr/share/bison++/bison.h"
/* before anything */
#ifdef c_plusplus
 #ifndef __cplusplus
  #define __cplusplus
 #endif
#endif


 #line 8 "/usr/share/bison++/bison.h"
#define YY_parse_parse .error verbose

#line 21 "/usr/share/bison++/bison.h"
 /* %{ and %header{ and %union, during decl */
#ifndef YY_parse_COMPATIBILITY
 #ifndef YY_USE_CLASS
  #define  YY_parse_COMPATIBILITY 1
 #else
  #define  YY_parse_COMPATIBILITY 0
 #endif
#endif

#if YY_parse_COMPATIBILITY != 0
/* backward compatibility */
 #ifdef YYLTYPE
  #ifndef YY_parse_LTYPE
   #define YY_parse_LTYPE YYLTYPE
/* WARNING obsolete !!! user defined YYLTYPE not reported into generated header */
/* use %define LTYPE */
  #endif
 #endif
/*#ifdef YYSTYPE*/
  #ifndef YY_parse_STYPE
   #define YY_parse_STYPE YYSTYPE
  /* WARNING obsolete !!! user defined YYSTYPE not reported into generated header */
   /* use %define STYPE */
  #endif
/*#endif*/
 #ifdef YYDEBUG
  #ifndef YY_parse_DEBUG
   #define  YY_parse_DEBUG YYDEBUG
   /* WARNING obsolete !!! user defined YYDEBUG not reported into generated header */
   /* use %define DEBUG */
  #endif
 #endif 
 /* use goto to be compatible */
 #ifndef YY_parse_USE_GOTO
  #define YY_parse_USE_GOTO 1
 #endif
#endif

/* use no goto to be clean in C++ */
#ifndef YY_parse_USE_GOTO
 #define YY_parse_USE_GOTO 0
#endif

#ifndef YY_parse_PURE

 #line 65 "/usr/share/bison++/bison.h"

#line 65 "/usr/share/bison++/bison.h"
/* YY_parse_PURE */
#endif


 #line 68 "/usr/share/bison++/bison.h"
#ifndef YY_USE_CLASS
# ifndef YYSTYPE
#  define YYSTYPE int
#  define YYSTYPE_IS_TRIVIAL 1
# endif
#endif

#line 68 "/usr/share/bison++/bison.h"
/* prefix */

#ifndef YY_parse_DEBUG

 #line 71 "/usr/share/bison++/bison.h"

#line 71 "/usr/share/bison++/bison.h"
/* YY_parse_DEBUG */
#endif

#ifndef YY_parse_LSP_NEEDED

 #line 75 "/usr/share/bison++/bison.h"

#line 75 "/usr/share/bison++/bison.h"
 /* YY_parse_LSP_NEEDED*/
#endif

/* DEFAULT LTYPE*/
#ifdef YY_parse_LSP_NEEDED
 #ifndef YY_parse_LTYPE
  #ifndef BISON_YYLTYPE_ISDECLARED
   #define BISON_YYLTYPE_ISDECLARED
typedef
  struct yyltype
    {
      int timestamp;
      int first_line;
      int first_column;
      int last_line;
      int last_column;
      char *text;
   }
  yyltype;
  #endif

  #define YY_parse_LTYPE yyltype
 #endif
#endif

/* DEFAULT STYPE*/
#ifndef YY_parse_STYPE
 #define YY_parse_STYPE int
#endif

/* DEFAULT MISCELANEOUS */
#ifndef YY_parse_PARSE
 #define YY_parse_PARSE yyparse
#endif

#ifndef YY_parse_LEX
 #define YY_parse_LEX yylex
#endif

#ifndef YY_parse_LVAL
 #define YY_parse_LVAL yylval
#endif

#ifndef YY_parse_LLOC
 #define YY_parse_LLOC yylloc
#endif

#ifndef YY_parse_CHAR
 #define YY_parse_CHAR yychar
#endif

#ifndef YY_parse_NERRS
 #define YY_parse_NERRS yynerrs
#endif

#ifndef YY_parse_DEBUG_FLAG
 #define YY_parse_DEBUG_FLAG yydebug
#endif

#ifndef YY_parse_ERROR
 #define YY_parse_ERROR yyerror
#endif

#ifndef YY_parse_PARSE_PARAM
 #ifndef __STDC__
  #ifndef __cplusplus
   #ifndef YY_USE_CLASS
    #define YY_parse_PARSE_PARAM
    #ifndef YY_parse_PARSE_PARAM_DEF
     #define YY_parse_PARSE_PARAM_DEF
    #endif
   #endif
  #endif
 #endif
 #ifndef YY_parse_PARSE_PARAM
  #define YY_parse_PARSE_PARAM void
 #endif
#endif

/* TOKEN C */
#ifndef YY_USE_CLASS

 #ifndef YY_parse_PURE
  #ifndef yylval
   extern YY_parse_STYPE YY_parse_LVAL;
  #else
   #if yylval != YY_parse_LVAL
    extern YY_parse_STYPE YY_parse_LVAL;
   #else
    #warning "Namespace conflict, disabling some functionality (bison++ only)"
   #endif
  #endif
 #endif


 #line 169 "/usr/share/bison++/bison.h"
#define	KW_START	258
#define	KW_END	259
#define	KW_FUNC	260
#define	KW_INT	261
#define	KW_FLOAT	262
#define	KW_STRING	263
#define	KW_CONFIRM	264
#define	KW_IF	265
#define	KW_FOR	266
#define	KW_ELSE	267
#define	KW_COUNTER	268
#define	KW_WHILE	269
#define	KW_INPUT	270
#define	KW_OUTPUT	271
#define	KW_RETURN	272
#define	OP_CONDASSIGN	273
#define	OP_INCR2	274
#define	OP_SWAP	275
#define	OP_EQ	276
#define	OP_NEQ	277
#define	OP_LEQ	278
#define	OP_GEQ	279
#define	OP_AND	280
#define	OP_OR	281
#define	OP_ADD_ASSIGN	282
#define	OP_SUB_ASSIGN	283
#define	OP_ADD	284
#define	OP_SUB	285
#define	OP_MUL	286
#define	OP_DIV	287
#define	OP_ASSIGN	288
#define	OP_LT	289
#define	OP_GT	290
#define	OP_NOT	291
#define	OP_MOD	292
#define	PUNC_ARROW	293
#define	PUNC_SCOPE	294
#define	PUNC_DBL_COLON	295
#define	PUNC_SEMI	296
#define	LBRACE	297
#define	RBRACE	298
#define	LPAREN	299
#define	RPAREN	300
#define	LBRACKET	301
#define	RBRACKET	302
#define	NUMBER_FLOAT	303
#define	NUMBER_INT	304
#define	STRING_LITERAL	305
#define	CHAR_LITERAL	306
#define	IDENTIFIER	307


#line 169 "/usr/share/bison++/bison.h"
 /* #defines token */
/* after #define tokens, before const tokens S5*/
#else
 #ifndef YY_parse_CLASS
  #define YY_parse_CLASS parse
 #endif

 #ifndef YY_parse_INHERIT
  #define YY_parse_INHERIT
 #endif

 #ifndef YY_parse_MEMBERS
  #define YY_parse_MEMBERS 
 #endif

 #ifndef YY_parse_LEX_BODY
  #define YY_parse_LEX_BODY  
 #endif

 #ifndef YY_parse_ERROR_BODY
  #define YY_parse_ERROR_BODY  
 #endif

 #ifndef YY_parse_CONSTRUCTOR_PARAM
  #define YY_parse_CONSTRUCTOR_PARAM
 #endif
 /* choose between enum and const */
 #ifndef YY_parse_USE_CONST_TOKEN
  #define YY_parse_USE_CONST_TOKEN 0
  /* yes enum is more compatible with flex,  */
  /* so by default we use it */ 
 #endif
 #if YY_parse_USE_CONST_TOKEN != 0
  #ifndef YY_parse_ENUM_TOKEN
   #define YY_parse_ENUM_TOKEN yy_parse_enum_token
  #endif
 #endif

class YY_parse_CLASS YY_parse_INHERIT
{
public: 
 #if YY_parse_USE_CONST_TOKEN != 0
  /* static const int token ... */
  
 #line 212 "/usr/share/bison++/bison.h"
static const int KW_START;
static const int KW_END;
static const int KW_FUNC;
static const int KW_INT;
static const int KW_FLOAT;
static const int KW_STRING;
static const int KW_CONFIRM;
static const int KW_IF;
static const int KW_FOR;
static const int KW_ELSE;
static const int KW_COUNTER;
static const int KW_WHILE;
static const int KW_INPUT;
static const int KW_OUTPUT;
static const int KW_RETURN;
static const int OP_CONDASSIGN;
static const int OP_INCR2;
static const int OP_SWAP;
static const int OP_EQ;
static const int OP_NEQ;
static const int OP_LEQ;
static const int OP_GEQ;
static const int OP_AND;
static const int OP_OR;
static const int OP_ADD_ASSIGN;
static const int OP_SUB_ASSIGN;
static const int OP_ADD;
static const int OP_SUB;
static const int OP_MUL;
static const int OP_DIV;
static const int OP_ASSIGN;
static const int OP_LT;
static const int OP_GT;
static const int OP_NOT;
static const int OP_MOD;
static const int PUNC_ARROW;
static const int PUNC_SCOPE;
static const int PUNC_DBL_COLON;
static const int PUNC_SEMI;
static const int LBRACE;
static const int RBRACE;
static const int LPAREN;
static const int RPAREN;
static const int LBRACKET;
static const int RBRACKET;
static const int NUMBER_FLOAT;
static const int NUMBER_INT;
static const int STRING_LITERAL;
static const int CHAR_LITERAL;
static const int IDENTIFIER;


#line 212 "/usr/share/bison++/bison.h"
 /* decl const */
 #else
  enum YY_parse_ENUM_TOKEN { YY_parse_NULL_TOKEN=0
  
 #line 215 "/usr/share/bison++/bison.h"
	,KW_START=258
	,KW_END=259
	,KW_FUNC=260
	,KW_INT=261
	,KW_FLOAT=262
	,KW_STRING=263
	,KW_CONFIRM=264
	,KW_IF=265
	,KW_FOR=266
	,KW_ELSE=267
	,KW_COUNTER=268
	,KW_WHILE=269
	,KW_INPUT=270
	,KW_OUTPUT=271
	,KW_RETURN=272
	,OP_CONDASSIGN=273
	,OP_INCR2=274
	,OP_SWAP=275
	,OP_EQ=276
	,OP_NEQ=277
	,OP_LEQ=278
	,OP_GEQ=279
	,OP_AND=280
	,OP_OR=281
	,OP_ADD_ASSIGN=282
	,OP_SUB_ASSIGN=283
	,OP_ADD=284
	,OP_SUB=285
	,OP_MUL=286
	,OP_DIV=287
	,OP_ASSIGN=288
	,OP_LT=289
	,OP_GT=290
	,OP_NOT=291
	,OP_MOD=292
	,PUNC_ARROW=293
	,PUNC_SCOPE=294
	,PUNC_DBL_COLON=295
	,PUNC_SEMI=296
	,LBRACE=297
	,RBRACE=298
	,LPAREN=299
	,RPAREN=300
	,LBRACKET=301
	,RBRACKET=302
	,NUMBER_FLOAT=303
	,NUMBER_INT=304
	,STRING_LITERAL=305
	,CHAR_LITERAL=306
	,IDENTIFIER=307


#line 215 "/usr/share/bison++/bison.h"
 /* enum token */
     }; /* end of enum declaration */
 #endif
public:
 int YY_parse_PARSE(YY_parse_PARSE_PARAM);
 virtual void YY_parse_ERROR(char *msg) YY_parse_ERROR_BODY;
 #ifdef YY_parse_PURE
  #ifdef YY_parse_LSP_NEEDED
   virtual int  YY_parse_LEX(YY_parse_STYPE *YY_parse_LVAL,YY_parse_LTYPE *YY_parse_LLOC) YY_parse_LEX_BODY;
  #else
   virtual int  YY_parse_LEX(YY_parse_STYPE *YY_parse_LVAL) YY_parse_LEX_BODY;
  #endif
 #else
  virtual int YY_parse_LEX() YY_parse_LEX_BODY;
  YY_parse_STYPE YY_parse_LVAL;
  #ifdef YY_parse_LSP_NEEDED
   YY_parse_LTYPE YY_parse_LLOC;
  #endif
  int YY_parse_NERRS;
  int YY_parse_CHAR;
 #endif
 #if YY_parse_DEBUG != 0
  public:
   int YY_parse_DEBUG_FLAG;	/*  nonzero means print parse trace	*/
 #endif
public:
 YY_parse_CLASS(YY_parse_CONSTRUCTOR_PARAM);
public:
 YY_parse_MEMBERS 
};
/* other declare folow */
#endif


#if YY_parse_COMPATIBILITY != 0
 /* backward compatibility */
 /* Removed due to bison problems
 /#ifndef YYSTYPE
 / #define YYSTYPE YY_parse_STYPE
 /#endif*/

 #ifndef YYLTYPE
  #define YYLTYPE YY_parse_LTYPE
 #endif
 #ifndef YYDEBUG
  #ifdef YY_parse_DEBUG 
   #define YYDEBUG YY_parse_DEBUG
  #endif
 #endif

#endif
/* END */

 #line 267 "/usr/share/bison++/bison.h"
#endif
