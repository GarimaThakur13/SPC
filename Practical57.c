// 58. Read decimal type values
// Question: Read three decimal numbers and print each to 2 decimal places separated by spaces. Example: 1.5 2.345 3 -> 1.50 2.35 3.00
// Code:
#include<stdio.h>
int main()
{
    float a,b,c;
    scanf("%f %f %f", &a, &b, &c);
    printf("%.2f %.2f %.2f", a, b, c);
    return 0;
}
