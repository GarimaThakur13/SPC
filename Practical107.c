// 109. Find Cube of a Number Using Function
// Question: Write cube(n) and print the cube of the input.
// Code:
#include <stdio.h>
int cube(int n)
{
    return n * n * n;
}
int main()
{
    int n;
    scanf("%d", &n);
    printf("%d", cube(n));
    return 0;
}
