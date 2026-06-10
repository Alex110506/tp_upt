#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

char expr[1024];
int pos = 0;

double evaluate() {
    while (expr[pos] == ' ' || expr[pos] == '\t' || expr[pos] == '\n')
        pos++;

    char c = expr[pos];

    if ((c == '+' || c == '-' || c == '*' || c == '/') &&
        !((c == '+' || c == '-') && (isdigit((unsigned char)expr[pos + 1]) || expr[pos + 1] == '.'))) {
        pos++;
        double a = evaluate();
        double b = evaluate();
        switch (c) {
            case '+': return a + b;
            case '-': return a - b;
            case '*': return a * b;
            case '/': return a / b;
        }
    }

    char *endptr;
    double val = strtod(&expr[pos], &endptr);
    pos = endptr - expr;
    return val;
}

int main() {
    printf("Introduceti expresia in notatie poloneza: ");
    if (fgets(expr, sizeof(expr), stdin) == NULL)
        return 1;
    pos = 0;
    double result = evaluate();
    printf("Rezultat: %g\n", result);
    return 0;
}
