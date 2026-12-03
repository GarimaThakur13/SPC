// 92. Counting
// Question: Read N, then N integers. Print how many are 50 or more.
// Code:
#include<stdio.h>
int main()
{
    int N,n,count = 0;
    scanf("%d",&N);
    for(int i = 1; i <= N; i++){
        scanf("%d", &n);
        if(n>=50){
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
