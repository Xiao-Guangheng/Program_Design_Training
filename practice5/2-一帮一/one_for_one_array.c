#include <stdio.h>

#define MAXN 50

int main(void) {
    int n;
    int sex[MAXN];
    int used[MAXN] = {0};
    char name[MAXN][9];

    if (scanf("%d", &n) != 1 || n < 2 || n > MAXN || n % 2 != 0) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d %8s", &sex[i], name[i]) != 2) {
            return 0;
        }
    }

    for (int i = 0; i < n; i++) {
        if (used[i]) {
            continue;
        }

        for (int j = n - 1; j > i; j--) {
            if (!used[j] && sex[i] != sex[j]) {
                printf("%s %s\n", name[i], name[j]);
                used[i] = 1;
                used[j] = 1;
                break;
            }
        }
    }

    return 0;
}
