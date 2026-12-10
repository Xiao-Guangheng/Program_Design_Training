#include <stdio.h>

#define MAXN 100000

int main(void) {
    int n;
    int a[MAXN], queries[MAXN];

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int query_count = 0;
    int x;
    while (scanf("%d", &x) == 1 && x != -1) {
        queries[query_count++] = x;
    }

    for (int q = 0; q < query_count; q++) {
        int found = 0;

        for (int i = 0; i < n; i++) {
            if (a[i] == queries[q]) {
                found = a[i];
                break;
            }
        }

        if (q > 0) {
            printf(" ");
        }
        printf("%d", found);
    }
    printf("\n");

    return 0;
}
