// 44. Consecutive Sum Splits
// Question: Given N, print every way to write N as a sum of two or more consecutive positive integers, one per line (space separated). Then print the number of ways, or 0 if none. Example: 9 -> 2 3 4 / 4 5 / 2
// Code:
#include <stdio.h>
int main(){
    int n, count = 0;
    scanf("%d", &n);
    for(int i = 1; i <= n/2; i++){
        int sum = 0;
        int p = i;
        while(sum < n){
            sum += p;
            p++;
            if(sum == n){
                for(int j = i; j < p; j++){
                    printf("%d", j);
                    if(j < p-1)
                        printf(" ");
                }
                printf("\n");
                count++;
                break;
            }
        }
    }
    if(count == 0){
        printf("0\n");
    }
    else{
        printf("%d\n", count);
}
    return 0;
}
