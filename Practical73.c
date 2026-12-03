// 73. Number is positive, negative or zero
// Question: Read an integer and print 'positive', 'negative' or 'zero'.
// Code:
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    if(n<0){
        printf("negative\n");
    }
    else if(n>0){
        printf("positive\n");
    }
    else{
        printf("zero\n");
    }
    return 0;
}
