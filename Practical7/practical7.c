#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\n--- Arithmetic ---\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);

    printf("\n--- Relational ---\n");
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);

    printf("\n--- Logical ---\n");
    printf("(a>5 && b>5) : %d\n", (a > 5 && b > 5));
    printf("(a>5 || b>5) : %d\n", (a > 5 || b > 5));
    printf("!(a>5)       : %d\n", !(a > 5));

    printf("\n--- Assignment ---\n");
    c = a;   printf("c = a   -> %d\n", c);
    c += b;  printf("c += b  -> %d\n", c);
    c -= 2;  printf("c -= 2  -> %d\n", c);
    c *= 2;  printf("c *= 2  -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    c = a;
    printf("c++ : %d\n", c++);
    printf("++c : %d\n", ++c);
    printf("c-- : %d\n", c--);
    printf("--c : %d\n", --c);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
