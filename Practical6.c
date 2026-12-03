// 6. Print an X-Shaped Star Pattern
// Question: Given N, print an N x N grid with a star where i = j or i + j = N + 1, and a space elsewhere. Example: 5 -> '*   *' / ' * * ' / '  *  ' / ' * * ' / '*   *'
// Code:
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= n; j++){
            if (i == j || i + j == n + 1){
                printf("*");
            }
            else if (j < n - i + 1 && j < i){
                printf(" ");
            }
            else if (j < n - i + 1 || j < i){
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
