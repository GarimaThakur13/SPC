// 112. Find Power of a Number Using Functions
// Question: Write power(a, b) returning a^b without pow(). Read A and B and print the result.
// Code:
#include <stdio.h>
int power(int a, int b)
{
    int i, result = 1;
    for(i = 1; i <= b; i++)
    {
        result = result * a;
    }
    return result;
}
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d", power(a, b));
    return 0;
}
