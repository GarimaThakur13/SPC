// 115. Fibonacci Sequence Using Recursion
// Question: Given N, print the first N Fibonacci terms (0, 1, 1, 2, ...) separated by spaces using recursion. Example: 6 -> 0 1 1 2 3 5
// Code:
#include <stdio.h>
int fibonacci(int n)
{
    if(n == 0)
        return 0;
    if(n == 1)
        return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}
int main()
{
    int n, i;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        printf("%d ", fibonacci(i));
    }
    return 0;
}
