// 32. Set, Clear and Toggle the Kth Bit
// Question: Read N and K. Print 'Set: <N with bit K set>', 'Clear: <N with bit K cleared>', 'Toggle: <N with bit K flipped>'. Bits count from 0 at the right. Example: 10 0 -> Set: 11 / Clear: 10 / Toggle: 11
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int N,K;
    scanf("%d %d",&N, &K);
    int x = 1 << K;
    printf("Set: %d\n", N | x);
    printf("Clear: %d\n", N & ~x);
    printf("Toggle: %d\n", N^x);
    return 0;
}
