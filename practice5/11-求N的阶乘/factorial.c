#include <stdio.h>
#include <string.h>

/*
 * 求 N! 的精确值（高精度乘法）
 *
 * 思路：用数组按“低位在前”的方式存放大整数，每一位存一个十进制数字。
 * 初始 res = 1，然后依次乘以 2, 3, ..., n。
 * 每次乘法：从低位到高位逐位乘 i 并加上进位 carry，
 * 当前位保留 prod % 10，进位为 prod / 10，最后把剩余进位继续往高位写。
 *
 * 10000! 约有 35660 位，所以数组开到 50000 足够。
 */
#define MAX_DIGITS 50000

int main(void) {
    int n;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    // 0! = 1! = 1
    if (n == 0 || n == 1) {
        printf("1\n");
        return 0;
    }

    int res[MAX_DIGITS];
    memset(res, 0, sizeof(res));
    res[0] = 1;   // 初始值为 1
    int len = 1;  // 当前数字的位数

    for (int i = 2; i <= n; i++) {
        int carry = 0;

        // 用 i 去乘当前大整数的每一位
        for (int j = 0; j < len; j++) {
            int prod = res[j] * i + carry;
            res[j] = prod % 10;
            carry = prod / 10;
        }

        // 处理剩余的进位（可能不止一位）
        while (carry > 0) {
            res[len] = carry % 10;
            carry /= 10;
            len++;
        }
    }

    // 高位在后，倒序输出
    for (int i = len - 1; i >= 0; i--) {
        printf("%d", res[i]);
    }
    printf("\n");

    return 0;
}
