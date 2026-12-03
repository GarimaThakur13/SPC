// 56. Read integer type values
// Question: Read three integers and print them separated by single spaces. Example: 10 20 30 -> 10 20 30
// Code:
#include <stdio.h>
int main()
{
    int a,b,c;
    a = 10;
    b = 20;
    c = 30;
    scanf("%d %d %d", &a, &b, &c);
    printf("%d %d %d", a, b, c);
    return 0;
}
