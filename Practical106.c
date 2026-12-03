// 110. Write max(), min() Functions for Two Numbers
// Question: Write max(a, b) and min(a, b). Print 'Maximum = X' and 'Minimum = Y'.
// Code:
#include <stdio.h>
int max(int a, int b)
{
    if(a > b)
        return a;
    else
        return b;
}
int min(int a, int b)
{
    if(a < b)
        return a;
    else
        return b;
}
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    printf("Maximum = %d\n", max(a, b));
    printf("Minimum = %d", min(a, b));
    return 0;
}
