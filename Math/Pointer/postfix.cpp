#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

#define MAX 100

int main() {
    char postfix[MAX];
    int stack[MAX];
    int top = -1;
    int i = 0;
    char ch;
    int operand1, operand2, result;

    printf("Enter a postfix expression: ");
    gets(postfix);

    while ((ch = postfix[i++]) != '\0') {
        if (isdigit(ch)) {
            stack[++top] = ch - '0'; // Convert char to int and push onto stack
        } else {
            operand2 = stack[top--];
            operand1 = stack[top--];
            switch (ch) {
                case '+':
                    result = operand1 + operand2;
                    break;
                case '-':
                    result = operand1 - operand2;
                    break;
                case '*':
                    result = operand1 * operand2;
                    break;
                case '/':
                    result = operand1 / operand2;
                    break;
                default:
                    printf("Invalid operator\n");
                    exit(1);
            }
            stack[++top] = result; // Push the result back onto the stack
        }
    }

    result = stack[top--];
    printf("Result of the postfix expression: %d\n", result);

    return 0;
}
