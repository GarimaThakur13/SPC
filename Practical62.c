// 62. Given 2 angles of a triangle, find the 3rd angle
// Question: Read two angles of a triangle and print the third. Example: 60 70 -> 50
// Code:
#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d", &a,&b);
    c = 180 - (a + b);
    printf("%d",c);
    return 0;
}
