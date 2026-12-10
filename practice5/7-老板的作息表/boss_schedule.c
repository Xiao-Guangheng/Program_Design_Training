#include <stdio.h>
#include <stdlib.h>             

/*
 * 老板的作息表
 *
 * 输入 N 个时间段（hh:mm:ss - hh:mm:ss），时间段之间最多在端点重合，
 * 没有重叠。按时间顺序输出作息表中“没有出现”的时间段。
 *
 * 思路：
 *   1. 把每个时间点换算成“从 00:00:00 起的秒数”，方便比较。
 *   2. 按开始时间排序。
 *   3. 用 current 记录“已经覆盖到的时刻”，初始为 0（00:00:00）。
 *      遍历每个区间：
 *        - 若区间开始 > current，说明中间有空档，输出 current ~ 区间开始；
 *        - 然后 current = max(current, 区间结束)。
 *   4. 遍历结束后，若 current < 86399（23:59:59），
 *      输出 current ~ 23:59:59。
 *
 * 注意：一天的最后一秒是 23:59:59，不是 24:00:00。
 */

typedef struct {
    int start;
    int end;
} Interval;

int cmp(const void *a, const void *b) {
    const Interval *ia = (const Interval *)a;
    const Interval *ib = (const Interval *)b;
    return ia->start - ib->start;
}

void print_time(int t) {
    printf("%02d:%02d:%02d", t / 3600, (t % 3600) / 60, t % 60);
}

int main(void) {
    int n;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    Interval *intervals = (Interval *)malloc(n * sizeof(Interval));
    if (intervals == NULL) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        int h1, m1, s1, h2, m2, s2;
        if (scanf("%d:%d:%d - %d:%d:%d", &h1, &m1, &s1, &h2, &m2, &s2) != 6) {
            free(intervals);
            return 0;
        }
        intervals[i].start = h1 * 3600 + m1 * 60 + s1;
        intervals[i].end = h2 * 3600 + m2 * 60 + s2;
    }

    qsort(intervals, n, sizeof(Interval), cmp);

    int current = 0;  // 已经覆盖到的时刻，初始为 00:00:00

    for (int i = 0; i < n; i++) {
        if (intervals[i].start > current) {
            print_time(current);
            printf(" - ");
            print_time(intervals[i].start);
            printf("\n");
        }
        if (intervals[i].end > current) {
            current = intervals[i].end;
        }
    }

    // 最后一段：到 23:59:59 为止
    if (current < 86399) {
        print_time(current);
        printf(" - 23:59:59\n");
    }

    free(intervals);
    return 0;
}
