// 28. Evaluate Expressions by Operator Precedence
// Question: Read a, b, c and print on separate lines the values of a + b * c, a + b << c, a | b & c, a - b >> 1 using C operator precedence.
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b,c;
    scanf("%d %d %d", &a,&b,&c);
    int d = (a + b * c);
    int e = (a + b << c);
    int f = (a | b & c);
    int g = (a - b >> 1);
    printf("%d\n",d);
    printf("%d\n",e);
    printf("%d\n",f);
    printf("%d\n",g);
    return 0;
}
