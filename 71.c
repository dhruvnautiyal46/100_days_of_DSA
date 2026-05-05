#include <stdio.h>
#include <string.h>

#define EMPTY -1
#define MAX 1000

int table[MAX];
int m;

int hash(int key) {
    return key % m;
}

void insert(int key) {
    int h = hash(key);
    for (int i = 0; i < m; i++) {
        int idx = (h + i * i) % m;
        if (table[idx] == EMPTY) {
            table[idx] = key;
            return;
        }
    }
}

int search(int key) {
    int h = hash(key);
    for (int i = 0; i < m; i++) {
        int idx = (h + i * i) % m;
        if (table[idx] == EMPTY)
            return 0;
        if (table[idx] == key)
            return 1;
    }
    return 0;
}

int main() {
    int n;
    scanf("%d", &n);

    scanf("%d", &m);

    for (int i = 0; i < m; i++)
        table[i] = EMPTY;

    char op[10];
    int key;

    while (n--) {
        scanf("%s %d", op, &key);

        if (strcmp(op, "INSERT") == 0) {
            insert(key);
        } else if (strcmp(op, "SEARCH") == 0) {
            if (search(key))
                printf("FOUND\n");
            else
                printf("NOT FOUND\n");
        }
    }

    return 0;
}