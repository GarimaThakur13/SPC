// 50. Strong Number Check
// Question: A number is strong if the sum of the factorials of its digits equals the number. Print 'Strong' or 'Not Strong'. Example: 145 -> Strong
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    scanf("%d", &n);
    int fact = 1, sum = 0,result = n;
    while(n > 0){
        int digit = n % 10;
        fact = 1;
        for(int i = 1; i <= digit; i++){
            fact = fact * i;
        }
        sum = sum + fact;
        n = n / 10;
    }
    if(result == sum){
        printf("Strong");
    }
    else{
        printf("Not Strong");
    }
    return 0;
}
