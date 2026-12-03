// 48. Pythagorean Triplet Counter
// Question: Given N, count triplets (a, b, c) with 1 <= a < b < c <= N and a^2 + b^2 = c^2. Example: 10 -> 2
// Code:
#include <stdio.h>
int main() {
    int n, count = 0;
    scanf("%d", &n);
    for(int a = 1; a <= n; a++) {
        for(int b = a + 1; b <= n; b++) {
            for(int c = b + 1; c <= n; c++) {
                if(a*a + b*b == c*c) {
                    count++;
                }
            }
        }
    }
    printf("%d", count);
    return 0;
}
