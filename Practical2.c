// 2. Print a Plus-Shaped Star Pattern
// Question: Given an odd integer N, print a plus sign of stars. The middle row has N stars; every other row has one star in the middle column (N/2 spaces before it). Example: 5 -> two rows '  *', then '*****', then two rows '  *'
// Code:
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        if (i==(n/2)+1){
            for(int j=1; j<=n; j++){
                printf("*");
            }
            printf("\n");
        }
        else{
            for(int j=1; j<=n/2; j++){
                printf(" ");
            }
            printf("*\n");
        }
}
}
