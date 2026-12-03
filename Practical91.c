// 91. Sum of a set of numbers
// Question: Read N, then N integers and print their sum.
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n,sum =0,num;
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        scanf("%d", &num);
        sum += num;
    }
    printf("%d\n", sum);
    return 0;
}
