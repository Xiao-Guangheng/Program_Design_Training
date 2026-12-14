#include <stdio.h>

#define MAX_N 9

int main(void) {
    int n;
    scanf("%d", &n);
    int matrix[MAX_N][MAX_N] = {0};

    int top=0;
    int bottom=n-1;
    int left=0;
    int right=n-1;
    int value=1;

    while(top<=bottom && left<=right){
        //这里的结束位置是左下角，所以这里的i必须是bottom到top
        for(int i=bottom;i>=top;i--){
            matrix[i][left]=value++;
        }
        left++;

        for(int i=left;i<=right;i++){
            matrix[top][i]=value++;
        }
        top++;

        if(top<=bottom){
            for(int i=top;i<=bottom;i++){
                matrix[i][right]=value++;
            }
            right--;
        }

        if(left<=right){
            for(int i=right;i>=left;i--){
                matrix[bottom][i]=value++;
            }
            bottom--;
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%3d",matrix[i][j]);
        }
        putchar('\n');
    }
    return 0;
}
