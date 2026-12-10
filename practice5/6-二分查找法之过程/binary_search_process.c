#include <stdio.h>

int main(void) {
    int n, x;
    int a[1000];

    if (scanf("%d %d", &n, &x) != 2) {
        return 0;
    }

    if (n < 1 || n > 1000) {
        printf("Invalid Value\n");
        return 0;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            return 0;
        }
    }

    for (int i = 1; i < n; i++) {
        if (a[i] <= a[i - 1]) {
            printf("Invalid Value\n");
            return 0;
        }
    }

    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;
        printf("[%d,%d][%d]\n", left, right, mid);

        if (a[mid] == x) {
            printf("%d\n", mid);
            return 0;
        } else if (x < a[mid]) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    printf("Not Found\n");
    return 0;
}
