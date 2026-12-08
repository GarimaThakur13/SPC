#include <stdio.h>

int total = 50;                 /* global variable (defined here) */

void demo()
{
    auto int a = 0;             /* re-created on every call */
    static int s = 0;           /* keeps its value */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int i;
    int sum = 0;
    extern int total;           /* refers to the global variable */

    printf("Calling demo() three times:\n");
    demo();
    demo();
    demo();

    for (i = 1; i <= 5; i++)    /* register variable as counter */
        sum += i;
    printf("\nSum using register variable = %d\n", sum);

    total = total + sum;
    printf("Extern (global) total       = %d\n", total);
    return 0;
}
