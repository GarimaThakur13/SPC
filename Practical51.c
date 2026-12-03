// 51. Goldbach Pairs
// Question: Given N: if N is odd or N <= 2 print 'Invalid Input'. Otherwise print each prime pair p <= q with p + q = N as 'N = p + q' (increasing p), then 'Total pairs: X'. Example: 10 -> 10 = 3 + 7 / 10 = 5 + 5 / Total pairs: 2
// Code:
#include <stdio.h>
int isPrime(int n){
    for(int i = 2; i < n; i++){
        if( n % i == 0){
            return 0;
        }
    }
    return 1;
}
int main()
{
    int n,count = 0;
    scanf("%d", &n);
    if(n <= 2 || n  % 2 != 0){
        printf("Invalid Input");
        return 0;
    }
    for(int p = 2; p <= n-p; p++){
        if(isPrime(p) && isPrime(n - p)){
            printf("%d = %d + %d\n", n , p, n - p);
            count++;
        }
    }
    printf("Total pairs: %d\n",count);
    return 0;
}
