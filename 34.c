#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* top = NULL;

void push(int x) {
    Node* temp = (Node*)malloc(sizeof(Node));
    temp->data = x;
    temp->next = top;
    top = temp;
}

int pop() {
    if (top == NULL) return 0;
    Node* temp = top;
    int val = temp->data;
    top = top->next;
    free(temp);
    return val;
}

int main() {
    char ch;

    while ((ch = getchar()) != '\n') {
        if (isdigit(ch)) {
            push(ch - '0');
        } else if (ch == ' ') {
            continue;
        } else {
            int b = pop();
            int a = pop();
            int res;

            switch (ch) {
                case '+': res = a + b; break;
                case '-': res = a - b; break;
                case '*': res = a * b; break;
                case '/': res = a / b; break;
                case '^': {
                    res = 1;
                    for (int i = 0; i < b; i++) res *= a;
                    break;
                }
            }
            push(res);
        }
    }

    printf("%d", pop());

    return 0;
}