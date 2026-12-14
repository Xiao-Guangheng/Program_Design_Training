#include <stdio.h>

int main(void) {
    char str[35];

    while (scanf("%34s", str) == 1) {
        char stack[35];
        int top = -1;
        int matched = 1;

        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] == '(' || str[i] == '[') {
                stack[++top] = str[i];
                //左括号入栈
            } else if (str[i] == ')' || str[i] == ']') {
                if (top == -1) {
                    matched = 0;
                    break;
                }
                //这里是右括号，检查栈顶是否匹配

                char opening = stack[top--];
                //这个opening 是栈顶位置的左括号，也就是最新入栈的左括号
                if ((str[i] == ')' && opening != '(') ||
                    (str[i] == ']' && opening != '[')) {
                    matched = 0;
                    break;
                }
            } else {
                matched = 0;
                break;
            }
        }

        if (top != -1) {
            matched = 0;
        }

        puts(matched ? "yes" : "no");
    }

    return 0;
}
