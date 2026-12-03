// 88. Sum of all the digits of a number
// Question: Read N, then N numbers. For each print the sum of its digits on its own line.
// Code:
#include <stdio.h>
int main(){
    int N, n, sum, digit;
    scanf("%d", &N);
    for(int i = 1; i <= N; i++){
        scanf("%d", &n);
        sum = 0;
        while(n > 0){
            digit = n % 10;
            sum = sum + digit;
            n = n / 10;
        }
        printf("%d\n", sum);
    }
    return 0;
}
