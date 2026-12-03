// 61. Convert days into years, weeks and days
// Question: Given a number of days, print years (365 days each), weeks, and remaining days separated by spaces. Example: 400 -> 1 5 0
// Code:
#include <stdio.h>
int main()
{
    int days, years, weeks, remaining_days;
    scanf("%d", &days);
    years = days / 365;
    days = days % 365;
    weeks = days / 7;
    remaining_days = days % 7;
    printf("%d %d %d", years, weeks, remaining_days);
    return 0;
}
