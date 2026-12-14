#include <stdio.h>

#define MAX_N 9

int main(void) {
    int n;
    int matrix[MAX_N][MAX_N];

    if (scanf("%d", &n) != 1 || n < 1 || n >= 10) {
        return 0;
    }

    int top = 0;
    int bottom = n - 1;
    int left = 0;
    int right = n - 1;
    int value = 1;

    while (top <= bottom && left <= right) {
        for (int col = left; col <= right; col++) {
            matrix[top][col] = value++;
        }
        top++;

        for (int row = top; row <= bottom; row++) {
            matrix[row][right] = value++;
        }
        right--;

        if (top <= bottom) {
            for (int col = right; col >= left; col--) {
                matrix[bottom][col] = value++;
            }
            bottom--;
        }

        if (left <= right) {
            for (int row = bottom; row >= top; row--) {
                matrix[row][left] = value++;
            }
            left++;
        }
    }

    for (int row = 0; row < n; row++) {
        for (int col = 0; col < n; col++) {
            printf("%3d", matrix[row][col]);
        }
        putchar('\n');
    }

    return 0;
}
