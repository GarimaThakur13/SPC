// 111. Multiplication Table of a Number Using Function
// Question: Write table(n) that prints the multiplication table of n from 1 to 10, one result per line.
// Code:
#include <stdio.h>
void table(int n)
{
    int i;
    for(i = 1; i <= 10; i++)
    {
        printf("%d\n", n * i);
    }
}
int main()
{
    int n;
    scanf("%d", &n);
    table(n);
    return 0;
}
