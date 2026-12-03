// 84. Multiplication table ( using for loop)
// Question: Read N and M. Print N x 1, N x 2, ..., N x M, one per line. Example: 5 3 -> 5 / 10 / 15
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n,m , prod = 1;
    scanf("%d %d", &n , &m);
    for(int i =1; i <= m;i++){
        printf("%d\n", n * i);
    }
    return 0;
}
