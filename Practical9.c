// 9. Armstrong Number Check
// Question: Given N, compute the sum of each digit raised to the power of the number of digits. Print 'Sum = <value>', then 'Armstrong Number' if the sum equals N, else 'Not an Armstrong Number'. Example: 153 -> Sum = 153 / Armstrong Number
// Code:
#include <stdio.h>
int main() {
    int n, temp, digit, count = 0;
    int sum = 0, power, i;
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        count++;
        temp = temp / 10;
    }
    temp = n;
    while (temp > 0) {
        digit = temp % 10;
        power = 1;
        i = 0;
        while (i < count) {
            power = power * digit;
            i++;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    printf("Sum = %d\n", sum);
    if (sum == n) {
        printf("Armstrong Number");
    } else {
        printf("Not an Armstrong Number");
    }
    return 0;
}
