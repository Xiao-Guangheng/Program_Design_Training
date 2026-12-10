#include <stdio.h>

int main(void) {
    int n;
    long long a[10];

    if (scanf("%d", &n) != 1) {
        return 0;
    } //表示限制输入

    for (int i = 0; i < n; i++) {
        if (scanf("%lld", &a[i]) != 1) {
            return 0;
        }
    }

    // 选择排序：每一趟在待排序部分中选出最小值，放到待排序部分的最前面
    for (int i = 0; i < n - 1; i++) {
        int min_index = i;  // 先假设待排序部分的第一个元素最小

        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min_index]) {
                min_index = j;
            }
        }

        long long temp = a[i];
        a[i] = a[min_index];
        a[min_index] = temp;

        // 输出本趟排序后的中间结果
        for (int j = 0; j < n; j++) {
            if (j > 0) {
                putchar(' ');
            }
            printf("%lld", a[j]);  //第一个数字后面不会打印空格
        }
        putchar('\n');
    }

    return 0;
}
