// 79. Given month number print days in month
// Question: Read a month number (1-12) and print its number of days (February = 28).
// Code:
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    if(n == 1 || n == 3 || n == 5 || n == 7 || n == 8 || n == 10 || n == 12)
    {
        printf("31");
    }
    else if(n == 4 || n == 6 || n == 9 || n == 11)
    {
        printf("30");
    }
    else if(n == 2)
    {
        printf("28");
    }
    return 0;
}
