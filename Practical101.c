// 116. Greatest Common Divisor Using Recursion
// Question: Write a recursive Euclid GCD function. Read A and B and print the GCD. Example: 12 18 -> 6
// Code:
#include <stdio.h>
int gcd(int a, int b)
{
    if(b == 0)
        return a;
    return gcd(b, a % b);
}
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d", gcd(a, b));
    return 0;
}
