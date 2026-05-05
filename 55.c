#include <stdio.h>
#include <stdlib.h>

#define MAX 1000

typedef struct Node {
    int data;
    struct Node *left, *right;
} Node;

Node* createNode(int data) {
    Node* n = (Node*)malloc(sizeof(Node));
    n->data = data;
    n->left = n->right = NULL;
    return n;
}

Node* buildTree(int arr[], int n, int i) {
    if (i >= n || arr[i] == -1) return NULL;

    Node* root = createNode(arr[i]);
    root->left = buildTree(arr, n, 2*i + 1);
    root->right = buildTree(arr, n, 2*i + 2);

    return root;
}

Node* queue[MAX];
int front = 0, rear = -1;

void enqueue(Node* x) {
    queue[++rear] = x;
}

Node* dequeue() {
    return queue[front++];
}

int isEmpty() {
    return front > rear;
}

void rightView(Node* root) {
    if (!root) return;

    enqueue(root);

    while (!isEmpty()) {
        int levelSize = rear - front + 1;

        for (int i = 0; i < levelSize; i++) {
            Node* temp = dequeue();

            if (i == levelSize - 1)
                printf("%d ", temp->data);

            if (temp->left) enqueue(temp->left);
            if (temp->right) enqueue(temp->right);
        }
    }
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    Node* root = buildTree(arr, n, 0);

    rightView(root);

    return 0;
}