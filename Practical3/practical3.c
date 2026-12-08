#include <stdio.h>

#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))
#define AREA(r) (PI * (r) * (r))

int main()
{
    float r = 5.0;

    printf("Value of PI        : %.5f\n", PI);
    printf("Value of MAX       : %d\n", MAX);
    printf("Square of 7        : %d\n", SQUARE(7));
    printf("Area (radius %.1f)  : %.2f\n", r, AREA(r));
    printf("Only the lines outside comments are executed.\n");
    return 0;
}
