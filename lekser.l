%option noyywrap
%option noinput
%option nounput

%{

#include <iostream>
#include <vector>
#include "matrica.hpp"
#include "parser.tab.hpp"

%}

%%


print { return print;}

Matrix { return matrix;}

transformation { return transformation;}

shiftv { return shiftv;}

shifth { return shifth;}

[a-z][0-9]* {
    yylval.s = new std::string(yytext);
    return id;
}

\$[a-z] {
    yylval.s = new std::string(yytext);
    return id_T;
}
-?[0-9]+ {
    yylval.i = atoi(yytext);
    return broj;
}

[()\[\]=+*\-;\n,] {return *yytext;}

[ \t] {}

\/\/.* {}

. {
    std::cerr<<"Leksicka greska neprepoznat token: "<<yytext<<std::endl;
    exit(EXIT_FAILURE);
}

%%