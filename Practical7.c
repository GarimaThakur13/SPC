// 7. Right-Angled Star Triangle
// Question: Given N, print N rows where row i has i stars. Example: 3 -> * / ** / ***
// Code:
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int i =1;i<=n;i++){
        for(int j =1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
