// 74. Number is divisible by 5 and 7 or not
// Question: Read an integer. Print 'yes' if divisible by both 5 and 7, else 'no'.
// Code:
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    if(n % 5 == 0  && n % 7 == 0){
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}
