#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    char name[100];
    int count;
} Candidate;

int cmp(const void *a, const void *b) {
    Candidate *x = (Candidate*)a;
    Candidate *y = (Candidate*)b;

    if (y->count != x->count)
        return y->count - x->count;
    return strcmp(x->name, y->name);
}

int main() {
    int n;
    scanf("%d", &n);

    Candidate arr[1000];
    int size = 0;

    char name[100];

    for (int i = 0; i < n; i++) {
        scanf("%s", name);

        int found = 0;
        for (int j = 0; j < size; j++) {
            if (strcmp(arr[j].name, name) == 0) {
                arr[j].count++;
                found = 1;
                break;
            }
        }

        if (!found) {
            strcpy(arr[size].name, name);
            arr[size].count = 1;
            size++;
        }
    }

    qsort(arr, size, sizeof(Candidate), cmp);

    printf("%s %d", arr[0].name, arr[0].count);

    return 0;
}