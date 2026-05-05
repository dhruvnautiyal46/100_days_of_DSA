#include <stdio.h>
#include <stdlib.h>

#define MAX 2000
#define OFFSET 1000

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

Node* qnode[MAX];
int qhd[MAX];
int front = 0, rear = -1;

void enqueue(Node* node, int hd) {
    qnode[++rear] = node;
    qhd[rear] = hd;
}

void verticalOrder(Node* root) {
    if (!root) return;

    int cols[MAX][MAX];
    int count[MAX] = {0};

    enqueue(root, 0);

    int minHD = 0, maxHD = 0;

    while (front <= rear) {
        Node* curr = qnode[front];
        int hd = qhd[front];
        front++;

        int idx = hd + OFFSET;
        cols[idx][count[idx]++] = curr->data;

        if (hd < minHD) minHD = hd;
        if (hd > maxHD) maxHD = hd;

        if (curr->left) enqueue(curr->left, hd - 1);
        if (curr->right) enqueue(curr->right, hd + 1);
    }

    for (int i = minHD; i <= maxHD; i++) {
        int idx = i + OFFSET;
        for (int j = 0; j < count[idx]; j++) {
            printf("%d ", cols[idx][j]);
        }
        printf("\n");
    }
}

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    Node* root = buildTree(arr, n, 0);

    verticalOrder(root);

    return 0;
}