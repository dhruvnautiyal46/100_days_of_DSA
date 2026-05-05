#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* createNode(int v) {
    Node* n = (Node*)malloc(sizeof(Node));
    n->data = v;
    n->next = NULL;
    return n;
}

void addEdge(Node* adj[], int u, int v) {
    Node* n1 = createNode(v);
    n1->next = adj[u];
    adj[u] = n1;
}

void dfs(Node* adj[], int visited[], int stack[], int *top, int u) {
    visited[u] = 1;

    Node* temp = adj[u];
    while (temp) {
        if (!visited[temp->data]) {
            dfs(adj, visited, stack, top, temp->data);
        }
        temp = temp->next;
    }

    stack[++(*top)] = u;
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    Node* adj[n];
    for (int i = 0; i < n; i++)
        adj[i] = NULL;

    int u, v;
    for (int i = 0; i < m; i++) {
        scanf("%d %d", &u, &v);
        addEdge(adj, u, v);
    }

    int visited[n];
    for (int i = 0; i < n; i++)
        visited[i] = 0;

    int stack[n];
    int top = -1;

    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            dfs(adj, visited, stack, &top, i);
        }
    }

    while (top != -1) {
        printf("%d ", stack[top--]);
    }

    return 0;
}