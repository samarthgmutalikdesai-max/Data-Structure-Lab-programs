#include<stdio.h>
#include<string.h>

int First(char operand)
{
    switch(operand)
    {
        case '+':
        case '-':
            return 2;

        case '*':
        case '/':
            return 4;

        case '^':
        case '$':
            return 5;

        case '(':
            return 0;

        case '#':
            return -1;

        default:
            return 8;
    }
}

int Second(char operand)
{
    switch(operand)
    {
        case '+':
        case '-':
            return 1;

        case '*':
        case '/':
            return 3;

        case '^':
        case '$':
            return 6;

        case '(':
            return 9;

        case ')':
            return 0;

        default:
            return 7;
    }
}


void infixtopostfix(char infix[]){
char stack[100];
char postfix[100];
int top=-1;
int i=0;
int j=0;
char operand;
stack[++top] = '#';

while (i < strlen(infix))
    {
        operand = infix[i];
        while (First(stack[top]) > Second(operand))
        {
            postfix[j++] = stack[top--];
        }
        if (First(stack[top]) != Second(operand))
        {
            stack[++top] = operand;
        }
        else
        {
            top--;
        }
        i++;
    }

     while (stack[top] != '#')
    {
        postfix[j++] = stack[top--];
    }

    postfix[j] = '\0';
    printf("\n %s",postfix);

}

int main(){

char expr[100];
printf("Enter the expression: ");
scanf("%s",&expr);
infixtopostfix(expr);

return 0;
}
