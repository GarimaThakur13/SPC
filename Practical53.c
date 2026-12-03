// 53. Factorial of Number using Recursion
// Question: Given N, print N! using a recursive function (use long long).
// Code:
#include <stdio.h>
long long int factorial(int n){
        if(n == 0 || n == 1){
            return 1;
        }
        return n * factorial(n - 1);
    }
int main()
{
    int n;
    scanf("%d", &n);
    long long res = factorial(n);
    printf("%lld", res);
    return 0;
}
