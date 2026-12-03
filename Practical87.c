// 87. Swap two variables without using a third variable
// Question: Read two integers, swap them without a third variable and print them on separate lines.
// Code:
#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d", &a, &b);
    a = a - b;
    b = b + a;
    a = b - a;
    printf("%d\n", a);
    printf("%d\n", b);
    return 0;
}
