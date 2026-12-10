#include <stdio.h>
#include <stdlib.h>

/* 升序比较函数 */
int cmp(const void *a, const void *b) {
    return (*(const int *)a - *(const int *)b);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int odd[105], even[105];
    int co = 0, ce = 0;

    for (int i = 0; i < n; i++) {
        int x;
        if (scanf("%d", &x) != 1) break;
        if (x % 2 != 0) {
            odd[co++] = x;   /* 奇数 */
        } else {
            even[ce++] = x;  /* 偶数（含 0） */
        }
    }

    qsort(odd, co, sizeof(int), cmp);
    qsort(even, ce, sizeof(int), cmp);

    /* 先输出奇数，再输出偶数；用 first 控制空格，避免行首/行尾空格 */
    int first = 1;
    for (int i = 0; i < co; i++) {
        if (!first) putchar(' ');
        printf("%d", odd[i]);
        first = 0;
    }
    for (int i = 0; i < ce; i++) {
        if (!first) putchar(' ');
        printf("%d", even[i]);
        first = 0;
    }
    putchar('\n');

    return 0;
}
