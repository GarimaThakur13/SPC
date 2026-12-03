// 64. Calculate amount using compound interest
// Question: Read principal P, rate R (%) and time T (years). Print A = P(1 + R/100)^T with 1 decimal. Example: 1000 10 2 -> 1210.0
// Code:
#include <stdio.h>
#include <math.h>
int main() {
    double principal, rate, time, amount;
    scanf("%lf %lf %lf", &principal, &rate, &time);
    amount = principal * pow(1.0 + (rate / 100.0), time);
    printf("%.1f\n", amount);
    return 0;
}
