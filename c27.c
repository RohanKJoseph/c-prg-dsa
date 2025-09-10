#include <stdio.h>
#include <stdlib.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch) {
    if (top < MAX - 1)
        stack[++top] = ch;
    else
        printf("Stack Overflow\n");
}

char pop() {
    if (top >= 0)
        return stack[top--];
    else
        return '\0';
}

int isclosed(char open, char close) {  
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

int isBalanced(char *expr) {
    for (int i = 0; expr[i] != '\0'; i++) {
        char ch = expr[i];
        if (ch == '(' || ch == '{' || ch == '[') {
            push(ch);
        } else if (ch == ')' || ch == '}' || ch == ']') {
            char open = pop();
            if (!isclosed(open, ch))
                return 0;  
        }
    }

    return (top == -1); 
}

int main() {
    char expr[100];
    printf("Enter expression: ");
    scanf("%s", expr);

    if (isBalanced(expr))
        printf("The expression is balanced\n");
    else
        printf("The expression is unbalanced\n");

    return 0;
}


