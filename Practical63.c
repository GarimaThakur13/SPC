// 63. Sum of the first and the last digit of a 4 digit number
// Question: Given a 4-digit number, print the sum of its first and last digits. Example: 1234 -> 5
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,d,n;
    scanf("%d", &n);
    a = n / 1000;
    d = n % 10;
    printf("%d\n",a+d);
    return 0;
}
