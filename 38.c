#include <stdio.h>
#include <string.h>

#define MAX 1000

int deque[MAX];
int front = -1, rear = -1;

int isEmpty() {
    return front == -1;
}

int size() {
    if (isEmpty()) return 0;
    return rear - front + 1;
}

void push_front(int x) {
    if (front == -1) {
        front = rear = 0;
        deque[front] = x;
    } else if (front > 0) {
        deque[--front] = x;
    }
}

void push_back(int x) {
    if (rear == -1) {
        front = rear = 0;
        deque[rear] = x;
    } else if (rear < MAX - 1) {
        deque[++rear] = x;
    }
}

void pop_front() {
    if (isEmpty()) {
        printf("-1\n");
        return;
    }
    printf("%d\n", deque[front]);
    if (front == rear) front = rear = -1;
    else front++;
}

void pop_back() {
    if (isEmpty()) {
        printf("-1\n");
        return;
    }
    printf("%d\n", deque[rear]);
    if (front == rear) front = rear = -1;
    else rear--;
}

void get_front() {
    if (isEmpty()) printf("-1\n");
    else printf("%d\n", deque[front]);
}

void get_back() {
    if (isEmpty()) printf("-1\n");
    else printf("%d\n", deque[rear]);
}

void clear() {
    front = rear = -1;
}

void display() {
    if (isEmpty()) return;
    for (int i = front; i <= rear; i++) {
        printf("%d ", deque[i]);
    }
    printf("\n");
}

int main() {
    int n, x;
    char op[20];

    scanf("%d", &n);

    while (n--) {
        scanf("%s", op);

        if (strcmp(op, "push_front") == 0) {
            scanf("%d", &x);
            push_front(x);
        } else if (strcmp(op, "push_back") == 0) {
            scanf("%d", &x);
            push_back(x);
        } else if (strcmp(op, "pop_front") == 0) {
            pop_front();
        } else if (strcmp(op, "pop_back") == 0) {
            pop_back();
        } else if (strcmp(op, "front") == 0) {
            get_front();
        } else if (strcmp(op, "back") == 0) {
            get_back();
        } else if (strcmp(op, "size") == 0) {
            printf("%d\n", size());
        } else if (strcmp(op, "empty") == 0) {
            printf("%d\n", isEmpty());
        } else if (strcmp(op, "clear") == 0) {
            clear();
        }
    }

    display();

    return 0;
}