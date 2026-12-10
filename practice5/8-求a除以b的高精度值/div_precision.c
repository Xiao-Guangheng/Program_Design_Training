#include <stdio.h>

/*
 * 求 a/b 的高精度值
 *
 * 输入两个整数 a、b，输出 a/b，结果精确到小数点后 20 位。
 * 输出格式为 "a/b=结果"，例如 6 5 -> 6/5=1.2。
 *
 * 思路（模拟手算竖式除法）：
 *   1. 先算整数部分：ip = |a| / |b|，余数 rem = |a| % |b|。
 *   2. 小数部分逐位求：每次 rem *= 10，
 *      当前位 digit = rem / |b|，再 rem %= |b|，重复 20 次。
 *   3. 末尾多余的 0 去掉；若小数部分全为 0，则不输出小数点。
 *   4. 符号单独处理：a、b 异号且结果不为 0 时加负号。
 *
 * 注意：rem * 10 可能超出 64 位，所以余数用 __int128 保存。
 */

int main(void) {
    long long a, b;

    if (scanf("%lld %lld", &a, &b) != 2) {
        return 0;
    }
    if (b == 0) {  // 除数为 0，题目保证不会出现，这里做个保护
        return 0;
    }

    int neg = (a < 0) ^ (b < 0);  // 结果是否为负

    // 取绝对值（用无符号数避免溢出）
    unsigned long long ua = a < 0 ? -(unsigned long long)a : (unsigned long long)a;
    unsigned long long ub = b < 0 ? -(unsigned long long)b : (unsigned long long)b;

    unsigned long long ip = ua / ub;   // 整数部分
    unsigned __int128 rem = ua % ub;   // 余数

    // 逐位求 20 位小数
    int digits[20];
    for (int i = 0; i < 20; i++) {
        rem *= 10;
        digits[i] = (int)(rem / ub);
        rem %= ub;
    }

    // 去掉末尾多余的 0
    int len = 20;
    while (len > 0 && digits[len - 1] == 0) {
        len--;
    }

    // 输出：a/b=结果
    printf("%lld/%lld=", a, b);
    if (neg && (ip != 0 || len > 0)) {
        printf("-");
    }
    printf("%llu", ip);
    if (len > 0) {
        printf(".");
        for (int i = 0; i < len; i++) {
            printf("%d", digits[i]);
        }
    }
    printf("\n");

    return 0;
}
