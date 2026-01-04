/*
Infix -> Postfix using Shunting Yard Algorithm
Works for:
- operands: letters/digits
- operators: + - * /
- parentheses: ( )

Examples:
a*b+c      -> ab*c+
(a+b)*c    -> ab+c*


*/

#include <stdio.h>
#include <ctype.h>

int prec(char op)
{
    if (op == '+' || op == '-')
        return 1;
    if (op == '*' || op == '/')
        return 2;
    return 0;
}

int main()
{
    char infix[200];
    printf("Enter infix: ");
    scanf("%199s", infix);

    char st[200];
    char out[200];
    int top = -1, k = 0;

    for (int i = 0; infix[i]; i++)
    {
        char c = infix[i];

        if (isalnum((unsigned char)c))
        {
            out[k++] = c; // operand -> output
        }
        else if (c == '(')
        {
            st[++top] = c; // push '('
        }
        else if (c == ')')
        {
            // pop until '('
            while (top != -1 && st[top] != '(')
            {
                out[k++] = st[top--];
            }
            if (top != -1 && st[top] == '(')
                top--; // remove '('
        }
        else
        { // operator
            while (top != -1 && st[top] != '(' && prec(st[top]) >= prec(c))
            {
                out[k++] = st[top--];
            }
            st[++top] = c;
        }
    }

    while (top != -1)
        out[k++] = st[top--];
    out[k] = '\0';

    printf("Postfix: %s\n", out);
    return 0;
}
