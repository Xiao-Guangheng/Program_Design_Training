#include <stdio.h>

int main(void) {
    long long number;
    int base;
    const char digits[] = "0123456789abcdefghijklmnopqrstuvwxyz";

    while (scanf("%lld %d", &number, &base) == 2) {
        if (base < 2 || base > 36) {
            return 1;
        }  //这个是为了确保输入的进制在2到36之间，因为我们定义的digits数组只包含了36个字符。

        unsigned long long magnitude;
        if (number < 0) {
            putchar('-');
            magnitude = (unsigned long long)(-(number + 1)) + 1;
        } else {
            magnitude = (unsigned long long)number;
        }

        int stack[100];
        int top = -1;

        if (magnitude == 0) {
            stack[++top] = 0;
        } else {
            while (magnitude > 0) {
                stack[++top] = (int)(magnitude % (unsigned int)base);  //这个是重点公式，余数入栈
                magnitude /= (unsigned int)base;  //再除以进制数，继续循环，直到magnitude为0
            }
        }

        while (top >= 0) {
            putchar(digits[stack[top--]]);
        }
        putchar('\n');
    }

    return 0;
}
