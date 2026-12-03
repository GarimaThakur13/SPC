// 81. Largest of 3 numbers
// Question: Read three integers and print the largest.
// Code:
#include <stdio.h>
int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    if (a >= b && a >= c) {
        printf("%d", a);
    } else if (b >= a && b >= c) {
        printf("%d", b);
    } else {
        printf("%d", c);
    }
    return 0;
}
