// 17. Opposite Signs and XOR Swap
// Question: Read a and b. Print 'Opposite Signs' if their signs differ (check using XOR), else 'Same Signs'. Swap them using XOR and print 'After Swap: a = X, b = Y'. Example: 5 -3 -> Opposite Signs / After Swap: a = -3, b = 5
// Code:
#include <stdio.h>
int main()
{
    int a,b,temp;
    scanf("%d %d", &a, &b);
    if ((a ^ b) < 0) {
        printf("Opposite Signs\n");
    }
    else {
        printf("Same Signs\n");
    }
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("After Swap: a = %d, b = %d", a,b);
    return 0;
}
