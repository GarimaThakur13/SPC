// 1. Print a Continuous Number Triangle Pattern
// Question: Given N, print a triangle of N rows. Row i has i numbers written together with no spaces, and numbering continues from 1 across rows. Input: N. Example: 4 -> 1 / 23 / 456 / 78910
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    scanf("%d", &n);
    int p = 1;
    for(int i = 1; i <= n; i++){
        for(int j = 1 ; j <= i; j++){
            printf("%d",p);
            p += 1;
        }
        printf("\n");
    }
    return 0;
}
