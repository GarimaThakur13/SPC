// 14. Right-Angled Number Triangle
// Question: Given N, print N rows; row i has the numbers 1..i separated by spaces. Then print 'Total = <count of numbers printed>'. Example: 3 -> 1 / 1 2 / 1 2 3 / Total = 6
// Code:
#include <stdio.h>
int main() {
    int n, i, j, count = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%d", j);
            if (j < i) {
                printf(" ");
            }
            count++;
        }
        printf("\n");
    }
    printf("Total = %d\n", count);
    return 0;
}
