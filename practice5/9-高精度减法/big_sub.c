#include <stdio.h>
#include <string.h>

/*
 * 高精度减法（大整数减法）
 *
 * 两个整数最多 5000 位，远超内置整数类型范围，
 * 所以用字符数组读入，再按“低位在前”逐位相减。
 *
 * 注意点：
 *   1. 输入可能有前导零，先去掉。
 *   2. 后者可能大于前者，结果可能为负，需要先比较大小、确定符号。
 *   3. 逐位相减时若不够减，要向高位借 1（borrow）。
 *   4. 结果高位可能有多余的 0，要删掉；结果为 0 时输出 "0"。
 */
#define MAX_LEN 5005

/* 去掉前导零，返回第一个有效数字的下标（全 0 时返回最后一个 0 的下标） */
static int strip_leading_zeros(const char *s) {
    int i = 0;
    while (s[i] == '0' && s[i + 1] != '\0') {
        i++;
    }
    return i;
}

/* 比较两个（已去前导零的）数字字符串：a>b 返回 1，a<b 返回 -1，相等返回 0 */
static int cmp_num(const char *a, const char *b) {
    int la = (int)strlen(a);
    int lb = (int)strlen(b);
    if (la != lb) {
        return la > lb ? 1 : -1;
    }
    int c = strcmp(a, b);
    if (c > 0) return 1;
    if (c < 0) return -1;
    return 0;
}

int main(void) {
    char a[MAX_LEN], b[MAX_LEN];

    if (scanf("%5004s", a) != 1) {
        return 0;
    }
    if (scanf("%5004s", b) != 1) {
        return 0;
    }

    // 去掉前导零
    char *pa = a + strip_leading_zeros(a);
    char *pb = b + strip_leading_zeros(b);

    // 比较大小，确定符号和“大数 - 小数”
    int sign = 1;
    char *big = pa;
    char *small = pb;
    int c = cmp_num(pa, pb);
    if (c == 0) {
        printf("0\n");
        return 0;
    }
    if (c < 0) {
        sign = -1;
        big = pb;
        small = pa;
    }

    int lb = (int)strlen(big);
    int ls = (int)strlen(small);
    int res[MAX_LEN];
    int k = 0;       // res 的当前位
    int borrow = 0;  // 借位

    int i = lb - 1;  // 大数的最低位下标
    int j = ls - 1;  // 小数的最低位下标

    // 大数位数一定 >= 小数位数，所以以 i 为准
    while (i >= 0) {
        int d = (big[i] - '0') - borrow;
        if (j >= 0) {
            d -= small[j] - '0';
        }
        if (d < 0) {
            d += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        res[k++] = d;
        i--;
        j--;
    }

    // 去掉结果高位（数组末尾）多余的 0
    while (k > 1 && res[k - 1] == 0) {
        k--;
    }

    // 输出符号和结果（低位在前，倒序输出）
    if (sign < 0) {
        putchar('-');
    }
    for (int m = k - 1; m >= 0; m--) {
        printf("%d", res[m]);
    }
    putchar('\n');

    return 0;
}
