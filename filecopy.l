%{
#include <stdio.h>
%}

%%
[a-z]   { fprintf(yyout, "%c", yytext[0] - 32); }  /* lowercase → uppercase */
.|\n    { fprintf(yyout, "%s", yytext); }
%%

int main() {
    yyin  = fopen("input.txt",  "r");
    yyout = fopen("output.txt", "w");
    yylex();
    fclose(yyin);
    fclose(yyout);
    printf("Done! Output written to output.txt\n");
    return 0;
}

int yywrap() { return 1; }