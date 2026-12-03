// 95. Print Numbers from N to 1
// Question: Given N, print N down to 1 separated by spaces.
// Code:
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    for(int i = n ; i>= 1; i--){
        printf("%d ", i);
    }
    return 0;
}
