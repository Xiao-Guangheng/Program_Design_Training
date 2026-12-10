#include <stdio.h>

#define MAXN 50

struct Student {
    int sex;
    char name[9];
};

int main(void) {
    int n;
    struct Student students[MAXN];
    int used[MAXN] = {0};

    if (scanf("%d", &n) != 1 || n < 2 || n > MAXN || n % 2 != 0) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d %8s", &students[i].sex, students[i].name) != 2) {
            return 0;
        }
    }

    for (int i = 0; i < n; i++) {
        if (used[i]) {
            continue;
        }

        for (int j = n - 1; j > i; j--) {
            if (!used[j] && students[i].sex != students[j].sex) {
                printf("%s %s\n", students[i].name, students[j].name);
                used[i] = 1;
                used[j] = 1;
                break;
            }
        }
    }

    return 0;
}
