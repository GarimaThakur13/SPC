// 31. Operator Associativity
// Question: Read a, b, c and print on separate lines: a / b * c, a - b - c, a % b * c, and the value of a -= b -= c.
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b,c,d,e,f,g;
    scanf("%d %d %d",&a,&b,&c);
    d = (a / b * c);
    e = (a - b - c);
    f = (a % b * c);
    g = (a -= b -= c);
    printf("%d\n", d);
    printf("%d\n", e);
    printf("%d\n", f);
    printf("%d\n", g);
    return 0;
}
