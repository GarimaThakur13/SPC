// 76. Given week number print day
// Question: Read a number 1-7 and print the weekday (1 = Monday ... 7 = Sunday).
// Code:
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    if(n==1){
        printf("Monday\n");
    }
    else if(n==2){
        printf("Tuesday\n");
    }
    else if(n==3){
        printf("Wednesday\n");
    }
    else if(n==4){
        printf("Thursday\n");
    }
    else if(n==5){
        printf("Friday\n");
    }
    else if(n==6){
        printf("Saturday\n");
    }
    else if(n==7){
        printf("Sunday\n");
    }
    return 0;
}
