#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

int prec(char c) {
    if (c == '^')
        return 3;
    else if (c == '/' || c == '*')
        return 2;
    else if (c == '+' || c == '-')
        return 1;
    else
        return -1;
}


int RightAssociative(char c) {
    return c == '^';
}


int main() {
    char exp1[] = "(x+c)";
    infixToPostfix(exp1);
    return 0;
}
