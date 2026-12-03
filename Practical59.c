// 59. Form a 4 digit number
// Question: Read four digits a, b, c, d and print the 4-digit number formed by them in order. Example: 1 2 3 4 -> 1234
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b,c,d;
    scanf("%d %d %d %d", &a,&b,&c,&d);
    printf("%d%d%d%d", a,b,c,d);
    return 0;
}
