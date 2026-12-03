// 52. Sum of Digits and Digital Root
// Question: Using recursion, print the sum of digits of N and its digital root, separated by a space. Example: 9875 -> 29 2
// Code:
#include <stdio.h>
long long sumofDigits(long long n){
    if(n == 0){
        return 0;
    }
    return n % 10 + sumofDigits(n/10);
}
long long digitalRoot(long long n){
    if(n < 10){
        return n;
    }
    return digitalRoot(sumofDigits(n));
}
int main()
{
    long long int n;
    scanf("%lld", &n);
    printf("%lld %lld", sumofDigits(n), digitalRoot(n));
    return 0;
}
