// 96. Swap Two Numbers Using a Third Variable
// Question: Read a and b. Print 'Before Swap: a=X, b=Y', swap using a temporary variable, print 'After Swap: a=Y, b=X'.
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b,temp;
    scanf("%d %d", &a,&b);
    printf("Before Swap: a=%d, b=%d\n", a,b);
    temp = a;
    a = b;
    b = temp;
    printf("After Swap: a=%d, b=%d\n", a,b);
    return 0;
}
