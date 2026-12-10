#include <stdio.h>

#define MAXN 100000

int a[MAXN], b[MAXN];

int main(void) {
    int n;

    if (scanf("%d", &n) != 1 || n < 1 || n > MAXN) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 0;
        }
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &b[i]) != 1) {
            return 0;
        }
    }

    int i = 0;
    int j = 0;
    int median = 0;

    for (int count = 0; count < n; count++) {
        if (i < n && (j >= n || a[i] <= b[j])) {
            median = a[i++];
        } else {
            median = b[j++];
        }
    }

    printf("%d\n", median);
    return 0;
}
