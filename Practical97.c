// 97. Increment-Decrement Simulation
// Question: Write printSequence(int n) using a counter starting at 1. Print 'Sequence:' followed by 1..n (each preceded by a space), then 'Final Counter: <counter after loop>'. Example: 3 -> Sequence: 1 2 3 / Final Counter: 4
// Code:
#include <stdio.h>
void printSequence(int n)
{
    int i;
    printf("Sequence:");
    for(i = 1; i <= n; i++)
    {
        printf(" %d", i);
    }
    printf("\nFinal Counter: %d\n", i);
}
int main()
{
    int n;
    if(scanf("%d", &n)== 1){
        printSequence(n);
    }
    return 0;
}
