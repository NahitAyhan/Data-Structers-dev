#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#define MAX 100
struct Stack {
    int top;
    char items[MAX];
};
void push(struct Stack* s, char c) {
    if (s->top < MAX - 1) {
        s->items[++(s->top)] = c;
    }
}
char pop(struct Stack* s) {
    if (s->top != -1) {
        return s->items[(s->top)--];
    }
    return '\0';
}
char peek(struct Stack* s) {
    if (s->top != -1) {
        return s->items[s->top];
    }
    return '\0';
}
int isEmpty(struct Stack* s) {
    return s->top == -1;
}
int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}
int isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}
void infixToPostfix(char* infix, char* postfix) {
    struct Stack s;
    s.top = -1;
    int i = 0, j = 0;
    char c;
    while ((c = infix[i++]) != '\0') {
        if (isalnum(c)) {
            postfix[j++] = c;
        }
        else if (c == '(') {
            push(&s, '(');
        }
        else if (c == ')') {
            while (!isEmpty(&s) && peek(&s) != '(') {
                postfix[j++] = pop(&s);
            }
            pop(&s);
        }
        else if (isOperator(c)) {
            while (!isEmpty(&s) && precedence(peek(&s)) >= precedence(c)) {
                postfix[j++] = pop(&s);
            }
            push(&s, c);
        }
    }
    while (!isEmpty(&s)) {
        postfix[j++] = pop(&s);
    postfix[j] = '\0'; 
}
}
int main() {
    char infix[MAX], postfix[MAX];
    printf("Infix ifadeyi giriniz (Bosluk birakmayiniz): ");
    scanf("%s", infix);
    infixToPostfix(infix, postfix);
    printf("Postfix hali: %s\n", postfix);
    return 0;
}