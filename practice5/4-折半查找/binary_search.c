#include <stdio.h>

#define MAXN 100000

int a[MAXN];

int binary_search(int n, int key) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (a[mid] == key) {
            return a[mid];
        } else if (a[mid] < key) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return 0;
}

int main(void) {
    int n;
    int queries[MAXN];
    if (scanf("%d", &n) != 1 || n < 1 || n > MAXN) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 0;
        }
    }

    int query_count = 0;
    int key;
    while (scanf("%d", &key) == 1 && key != -1) {
        queries[query_count++] = key;
    }

    for (int i = 0; i < query_count; i++) {
        if (i > 0) {
            putchar(' ');
        }
        printf("%d", binary_search(n, queries[i]));
    }
    putchar('\n');

    return 0;
}
