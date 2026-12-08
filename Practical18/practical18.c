#include <stdio.h>

int main()
{
    int i, n, a = 0, b = 1, c, sum = 0;

    /* (a) first 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    /* (b) sum of even numbers till N */
    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
        if (i % 2 == 0)
            sum += i;
    printf("    Sum of even numbers till %d = %d\n", n, sum);

    /* (c) break, continue and goto */
    printf("\n(c) Loop from 1 to 10:\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;              /* skip 3 */
        if (i == 7)
            break;                 /* stop at 7 */
        printf("    i = %d\n", i);
    }
    printf("    Loop ended using break at i = %d\n", i);

    i = 1;
    repeat:
        printf("    goto demo, i = %d\n", i);
        i++;
        if (i <= 3)
            goto repeat;
    printf("    Out of goto loop.\n");
    return 0;
}
