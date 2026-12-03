// 26. Count Set Bits
// Question: Given N, print the number of 1 bits in its binary representation. Example: 13 -> 3
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n,c=0;
    scanf("%d", &n);
    while(n>0){
        n = n & (n-1);
        c++;
    }
    printf("%d\n",c);
    return 0;
}
