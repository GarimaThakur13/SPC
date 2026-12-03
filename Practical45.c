// 45. Happy Numbers in a Range
// Question: Read L and R. A number is happy if repeatedly replacing it by the sum of squares of its digits reaches 1. Print all happy numbers in [L, R] separated by spaces, or -1 if none. Example: 1 20 -> 1 7 10 13 19
// Code:
#include <stdio.h>
int main(){
    int l, r;
    scanf("%d %d", &l, &r);
    int flag = 0;
    for(int i = l; i <= r; i++){
        int n = i;
        while(n != 1 && n != 4){
            int sum = 0;
            while(n > 0){
                int digit = n % 10;
                sum = sum + digit * digit;
                n = n / 10;
            }
            n = sum;
        }
        if(n == 1){
            if(flag == 1)
                printf(" ");
            printf("%d", i);
            flag = 1;
        }
    }
    if(flag == 0)
        printf("-1");
    return 0;
}
