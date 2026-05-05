#include <stdio.h>
#include <stdlib.h>

int cmpStart(const void *a, const void *b) {
    int *x = (int*)a;
    int *y = (int*)b;
    return x[0] - y[0];
}

int cmpEnd(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int main() {
    int n;
    scanf("%d", &n);

    int intervals[n][2];

    for (int i = 0; i < n; i++)
        scanf("%d %d", &intervals[i][0], &intervals[i][1]);

    qsort(intervals, n, sizeof(intervals[0]), cmpStart);

    int endTimes[n];
    int size = 0;

    for (int i = 0; i < n; i++) {
        int start = intervals[i][0];
        int end = intervals[i][1];

        if (size > 0 && endTimes[0] <= start) {
            endTimes[0] = end;
        } else {
            endTimes[size++] = end;
        }

        qsort(endTimes, size, sizeof(int), cmpEnd);
    }

    printf("%d", size);

    return 0;
}