#include <stdio.h>
#include <ctype.h>
#define MAX 100

char st[MAX];
int top = -1;

void push(char c) { if (top < MAX - 1) st[++top] = c; }
char pop(void) { return (top == -1) ? '\0' : st[top--]; }

int prec(char s) {
    if (s == '^') return 3;
    if (s == '*' || s == '/' || s == '%') return 2;
    return (s == '+' || s == '-') ? 1 : 0;
}

void infixToPostfix(const char in[], char post[]) {
    int i = 0, j = 0; char c, x;
    push('#');
    while ((c = in[i++]) != '\0') {
        if (isalnum((unsigned char)c)) post[j++] = c;
        else if (c == '(') push(c);
        else if (c == ')') {
            while ((x = pop()) != '(' && x != '\0') post[j++] = x;
        } else {
            while (prec(st[top]) >= prec(c)) {
                if (c == '^' && st[top] == '^') break;
                post[j++] = pop();
            }
            push(c);
        }
    }
    while (st[top] != '#') post[j++] = pop();
    post[j] = '\0';
}

int main(void) {
    char in[MAX], post[MAX];
    printf("Enter a valid Infix Expression: ");
    scanf("%99s", in);
    infixToPostfix(in, post);
    printf("Equivalent Postfix Expression: %s\n", post);
    return 0;
}
