#include <stdio.h>

int main()
{
    int a, b, c, max;
    int i = 7, j = 2;
    float f = 9.99f;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type Casting ---\n");
    printf("i / j              = %d\n", i / j);
    printf("(float)i / j       = %.2f\n", (float)i / j);
    printf("(int)%.2f        = %d\n", f, (int)f);
    printf("(int)'%c'          = %d\n", ch, (int)ch);
    printf("(char)98           = %c\n", (char)98);
    printf("(float)ch          = %.1f\n", (float)ch);
    return 0;
}
