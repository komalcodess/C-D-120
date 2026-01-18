#include <stdio.h>

int main() {
    int a[10][10], r, c;
    int maxSum = 0, maxRow = 0;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements:\n");
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for(int i = 0; i < r; i++) {
        int sum = 0;
        for(int j = 0; j < c; j++) {
            sum += a[i][j];
        }

        if(sum > maxSum) {
            maxSum = sum;
            maxRow = i;
        }
    }

    printf("Row %d has the maximum sum = %d\n", maxRow + 1, maxSum);

    return 0;
}
