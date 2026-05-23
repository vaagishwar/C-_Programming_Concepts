#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define MAX 100


typedef struct {
    int top;
    char items[MAX];
} Stack;


void createStack(Stack* s) {
    s->top = -1;
}


void push(Stack* s, char item) {
    if (s->top == (MAX - 1)) {
        printf("Stack overflow\n");
    } else {
        s->items[++(s->top)] = item;
    }
}


char pop(Stack* s) {
    if (s->top == -1) {
        printf("Stack underflow\n");
        return '\0';
    } else {
        return s->items[(s->top)--];
    }
}


char peek(Stack* s) {
    if (s->top == -1) {
        return '\0';
    } else {
        return s->items[s->top];
    }
}


int isOperand(char ch) {
    return (isalpha(ch) || isdigit(ch));
}


int precedence(char op) {
    switch (op) {
        case '+':
        case '-':
            return 1;
        case '*':
        case '/':
            return 2;
        case '^':
            return 3;
        default:
            return 0;
    }
}


void infixToPostfix(char infix[], char postfix[]) {
    Stack s;
    createStack(&s);
    int i, k = 0;
    
    for (i = 0; infix[i]; i++) {
        
        if (isOperand(infix[i])) {
            postfix[k++] = infix[i];
        } 
        
        else if (infix[i] == '(') {
            push(&s, infix[i]);
        } 
        
        
        else if (infix[i] == ')') {
            while (s.top != -1 && peek(&s) != '(') {
                postfix[k++] = pop(&s);
            }
            pop(&s); 
        } 
        
        else {
            while (s.top != -1 && precedence(peek(&s)) >= precedence(infix[i])) {
                postfix[k++] = pop(&s);
            }
            push(&s, infix[i]);
        }
    }

    
    while (s.top != -1) {
        postfix[k++] = pop(&s);
    }
    postfix[k] = '\0';
}

int main() {
    char infix[MAX] = "a+b*c+(d*e)"; 
    char postfix[MAX];
    
    printf("Infix expression: %s\n", infix);
    
    infixToPostfix(infix, postfix);
    
    printf("Postfix expression: %s\n", postfix);
    
    return 0;
}
