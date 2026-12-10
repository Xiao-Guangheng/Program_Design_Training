#include <stdio.h>
#include <string.h>

int main(void) {
    int n;
    scanf("%d", &n);

    char id[1005][20];
    int exam_seat[1005];

    for (int i = 0; i < n; i++) {
        char number[20];
        int test_seat, exam;
        scanf("%19s %d %d", number, &test_seat, &exam);
        strcpy(id[test_seat], number);
        exam_seat[test_seat] = exam;
    }

    int m;
    scanf("%d", &m);//m就是查询次数

    for (int i = 0; i < m; i++) {
        int test_seat;
        scanf("%d", &test_seat);
        printf("%s %d\n", id[test_seat], exam_seat[test_seat]);
    }

    return 0;
}
