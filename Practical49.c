// 49. Armstrong Numbers in a Range
// Question: Read A and B. Print all Armstrong numbers in [A, B] separated by spaces, or -1 if none. Example: 100 500 -> 153 370 371 407
// Code:
#include <stdio.h>
int isArmstrong(int n)
{
    int temp = n, digits = 0, sum = 0;
    while (temp > 0)
    {
        digits++;
        temp = temp / 10;
    }
    temp = n;
    while (temp > 0)
    {
        int rem = temp % 10;
        int power = 1;
        for (int i = 1; i <= digits; i++)
        {
            power = power * rem;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    if (sum == n)
        return 1;
    else
        return 0;
}
int main()
{
    int a, b, found = 0;
    scanf("%d %d", &a, &b);
    for (int i = a; i <= b; i++)
    {
        if (isArmstrong(i))
        {
            printf("%d ", i);
            found = 1;
        }
    }
    if (found == 0)
        printf("-1");
    return 0;
}
