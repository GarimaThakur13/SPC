// 33. Swap Two Numbers using XOR
// Question: Read two integers, swap them using XOR and print them separated by a space.
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int a,b;
    scanf("%d %d", &a,&b);
    a = a^b;
    b = b^a;
    a = a^b;
    printf("%d %d\n", a,b);
    return 0;
}
