// 11. Digital Root Using do-while Loop
// Question: Given N, repeatedly replace it by the sum of its digits until one digit remains. Print 'Digital Root = <value>' and 'Rounds = <number of times digits were summed>'. Example: 9875 -> Digital Root = 2 / Rounds = 3
// Code:
#include <stdio.h>
int main()
{
    long long n, sum, digit;
    int rounds = 0;
    scanf("%lld", &n);
    do {
        sum = 0;
        while (n > 0) {
            digit = n % 10;
            sum = sum + digit;
            n = n / 10;
        }
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d", rounds);
    return 0;
}
