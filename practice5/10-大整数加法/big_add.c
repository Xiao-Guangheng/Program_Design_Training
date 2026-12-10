#include <stdio.h>
#include <string.h>

/*
 * 大整数加法（高精度加法）
 *
 * 两个非负整数最多 1000 位，远超内置整数类型范围，
 * 所以用字符数组读入，再按“低位在前”逐位相加。
 *
 * 思路：
 *   1. 用两个指针 i、j 分别指向 a、b 的最低位（末尾）。
 *   2. 每次把对应位相加，再加上进位 carry。
 *   3. 当前位保留 sum % 10，进位为 sum / 10。
 *   4. 只要还有位没加完，或者还有进位，就继续循环。
 *   5. 结果数组是低位在前，最后倒序输出。
 */
#define MAX_LEN 1005

int main(void) {
    char a[MAX_LEN], b[MAX_LEN];
    int res[MAX_LEN];

    if (scanf("%1004s", a) != 1) {
        return 0;
    }
    if (scanf("%1004s", b) != 1) {
        return 0;
    }

    int lenA = (int)strlen(a);
    int lenB = (int)strlen(b);

    int i = lenA - 1;  // a 的最低位下标
    int j = lenB - 1;  // b 的最低位下标
    int k = 0;         // res 的当前位
    int carry = 0;     // 进位

    // 只要还有位没加完，或者还有进位，就继续
    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;
        if (i >= 0) {
            sum += a[i--] - '0';
        }
        if (j >= 0) {
            sum += b[j--] - '0';
        }

        res[k++] = sum % 10;  // 当前位
        carry = sum / 10;     // 进位
    }

    // 低位在前，倒序输出
    for (int m = k - 1; m >= 0; m--) {
        printf("%d", res[m]);
    }
    printf("\n");

    return 0;
}
