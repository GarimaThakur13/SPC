// 34. Swap Two Numbers Without a Third Variable
// Question: Read a and b. Print 'Before: a = X, b = Y', swap using only addition and subtraction, then print 'After: a = Y, b = X'.
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b;
    scanf("%d %d", &a,&b);
    printf("Before: a = %d, b = %d\n",a,b);
    a = a+b;
    b = a-b;
    a = a-b;
    printf("After: a = %d, b = %d\n",a,b);
    return 0;
}
