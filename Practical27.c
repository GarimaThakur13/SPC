// 27. Descending Ascending Palindromic Number Triangle
// Question: Given N, print N rows. Row i counts down from i to 1 then up from 2 to i, all together. Example: 3 -> 1 / 212 / 32123
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    scanf("%d", &n);
    for(int i = 1; i <=n; i++){
        for(int j = i; j >= 1; j--){
            printf("%d", j);
        }
        for(int j = 2; j <= i; j++)
        {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}
