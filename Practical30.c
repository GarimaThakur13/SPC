// 30. Find the Unique Element using XOR
// Question: Read N, then N integers. Every number appears twice except one. Print the one appearing once (use XOR). Example: 5 / 4 1 2 1 2 -> 4
// Code:
#include <stdio.h>
int main()
{
    int N, a, result = 0;
    scanf("%d", &N);
    for(int i = 0; i < N; i++){
        scanf("%d", &a);
        result = result ^ a;
    }
    printf("%d", result);
    return 0;
}
