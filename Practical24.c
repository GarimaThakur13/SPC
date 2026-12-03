// 24. 8-bit Binary using Shift Operators
// Question: Given N (0-255), print its 8-bit binary form using shift and AND operators. Example: 5 -> 00000101
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int N;
    scanf("%d", &N);
    for(int i = 7; i >= 0; i--)
    {
        printf("%d", (N >> i) & 1);
    }
    return 0;
}
