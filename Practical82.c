// 82. Create Simple calculator of four operations using switch case
// Question: Read 'a op b' with op one of + - * /. Using switch print the result with 2 decimals; for other operators print 'Invalid operator'. Example: 6 / 4 -> 1.50
// Code:
#include <stdio.h>
int main()
{
    double a, b;
    char op;
    scanf("%lf %c %lf", &a, &op, &b);
    switch(op)
    {
        case '+':
            printf("%.2lf", a + b);
            break;
        case '-':
            printf("%.2lf", a - b);
            break;
        case '*':
            printf("%.2lf", a * b);
            break;
        case '/':
            printf("%.2lf", a / b);
            break;
        default:
            printf("Invalid operator");
    }
    return 0;
}
