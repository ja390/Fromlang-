%{
#include <stdio.h>
#include <string.h>
#include "parser.tab.h" 

void yyerror(const char *s);
%}

%option noyywrap
%option yylineno

%%
[ \t\n]+                    /* ignore whitespace */
"//".*                      /* ignore comments */

"form"                      { return FORM; }
"section"                   { return SECTION; }
"field"                     { return FIELD; }
"meta"                      { return META; }
"validate"                  { return VALIDATE; }
"if"                        { return IF; }
"error"                     { return ERROR; }

"text"                      { yylval.strval = strdup(yytext); return TYPE; }
"textarea"                  { yylval.strval = strdup(yytext); return TYPE; }
"number"                    { yylval.strval = strdup(yytext); return TYPE; }
"email"                     { yylval.strval = strdup(yytext); return TYPE; }
"date"                      { yylval.strval = strdup(yytext); return TYPE; }
"checkbox"                  { yylval.strval = strdup(yytext); return TYPE; }
"dropdown"                  { yylval.strval = strdup(yytext); return TYPE; }
"radio"                     { yylval.strval = strdup(yytext); return TYPE; }
"password"                  { yylval.strval = strdup(yytext); return TYPE; }
"file"                      { yylval.strval = strdup(yytext); return TYPE; }

"required"                  { yylval.strval = strdup(yytext); return ATTRIBUTE; }
"pattern="                  { yylval.strval = strdup(yytext); return ATTRIBUTE_NAME; }
"default="                  { yylval.strval = strdup(yytext); return ATTRIBUTE_NAME; }
"min="                      { yylval.strval = strdup(yytext); return ATTRIBUTE_NAME; }
"max="                      { yylval.strval = strdup(yytext); return ATTRIBUTE_NAME; }
"rows="                     { yylval.strval = strdup(yytext); return ATTRIBUTE_NAME; }
"cols="                     { yylval.strval = strdup(yytext); return ATTRIBUTE_NAME; }
"options="                  { yylval.strval = strdup(yytext); return ATTRIBUTE_NAME; }
"accept="                   { yylval.strval = strdup(yytext); return ATTRIBUTE_NAME; }

"=="                        { yylval.strval = strdup(yytext); return OPERATOR; }
"!="                        { yylval.strval = strdup(yytext); return OPERATOR; }
"<"                         { yylval.strval = strdup(yytext); return OPERATOR; }
">"                         { yylval.strval = strdup(yytext); return OPERATOR; }
"<="                        { yylval.strval = strdup(yytext); return OPERATOR; }
">="                        { yylval.strval = strdup(yytext); return OPERATOR; }

[a-zA-Z][a-zA-Z0-9_]*      { yylval.strval = strdup(yytext); return IDENTIFIER; }
\"[^\"]*\"                  { 
                              yylval.strval = strdup(yytext+1); 
                              yylval.strval[strlen(yylval.strval)-1] = '\0';
                              return STRING; 
                            }
[0-9]+                      { yylval.numval = atoi(yytext); return NUMBER; }

"{"                         { return '{'; }
"}"                         { return '}'; }
"["                         { return '['; }
"]"                         { return ']'; }
";"                         { return ';'; }
":"                         { return ':'; }
"="                         { return '='; }
","                         { return ','; }

.                           { yyerror("Invalid character"); }
%%
