#include <stdio.h>
#include <limits.h>

int main()
{
    int a = 17, b = 5;
    float x = 17.0f, y = 5.0f;

    printf("Size of char          : %zu byte\n", sizeof(char));
    printf("Size of short int     : %zu bytes\n", sizeof(short int));
    printf("Size of int           : %zu bytes\n", sizeof(int));
    printf("Size of long int      : %zu bytes\n", sizeof(long int));
    printf("Size of long long     : %zu bytes\n", sizeof(long long));
    printf("Size of unsigned int  : %zu bytes\n", sizeof(unsigned int));
    printf("Size of float         : %zu bytes\n", sizeof(float));
    printf("Size of double        : %zu bytes\n", sizeof(double));
    printf("Size of long double   : %zu bytes\n", sizeof(long double));
    printf("Range of int          : %d to %d\n", INT_MIN, INT_MAX);

    printf("\nArithmetic with a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d (integer division)\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("x / y = %.2f (float division)\n", x / y);
    return 0;
}
