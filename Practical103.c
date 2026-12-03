114. Binary Equivalent Using Recursion
Question: Write a recursive function printing the binary of N (print 0 for 0). Example: 10 -> 1010
Code:
#include <stdio.h>
void binary(int n)
{
    if(n == 0)
        return;
    binary(n / 2);
    printf("%d", n % 2);
}
int main()
{
    int n;
    scanf("%d", &n);
    if(n == 0)
        printf("0");
    else
        binary(n);
    return 0;
}
