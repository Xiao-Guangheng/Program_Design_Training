#include <stdio.h>

#define MAXN 10

struct Friend {
    char name[11];
    long long birthday;
    char phone[30];
};

int main(void) {
    int n;
    struct Friend friends[MAXN];

    if (scanf("%d", &n) != 1 || n < 1 || n >= MAXN) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%10s %lld %29s", friends[i].name,
                  &friends[i].birthday, friends[i].phone) != 3) {
            return 0;
        }
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (friends[j].birthday > friends[j + 1].birthday) {
                struct Friend temp = friends[j];
                friends[j] = friends[j + 1];
                friends[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%s %lld %s\n", friends[i].name,
               friends[i].birthday, friends[i].phone);
    }

    return 0;
}
