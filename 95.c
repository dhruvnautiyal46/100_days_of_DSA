#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    float val;
    struct Node* next;
} Node;

Node* createNode(float v) {
    Node* n = (Node*)malloc(sizeof(Node));
    n->val = v;
    n->next = NULL;
    return n;
}

void insertSorted(Node** head, float v) {
    Node* newNode = createNode(v);

    if (*head == NULL || (*head)->val >= v) {
        newNode->next = *head;
        *head = newNode;
        return;
    }

    Node* curr = *head;
    while (curr->next && curr->next->val < v)
        curr = curr->next;

    newNode->next = curr->next;
    curr->next = newNode;
}

int main() {
    int n;
    scanf("%d", &n);

    float arr[n];
    for (int i = 0; i < n; i++)
        scanf("%f", &arr[i]);

    Node* buckets[n];
    for (int i = 0; i < n; i++)
        buckets[i] = NULL;

    for (int i = 0; i < n; i++) {
        int idx = (int)(arr[i] * n);
        insertSorted(&buckets[idx], arr[i]);
    }

    for (int i = 0; i < n; i++) {
        Node* curr = buckets[i];
        while (curr) {
            printf("%.2f ", curr->val);
            curr = curr->next;
        }
    }

    return 0;
}