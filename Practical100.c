// 108. Write diameter(), area() Functions to Find Diameter and Area of a Circle
// Question: Given radius r, write diameter(r) = 2r and area(r) = 3.14*r*r. Print 'Diameter = X' and 'Area = Y' with 2 decimals.
// Code:
#include <stdio.h>
float diameter(float r)
{
    return 2 * r;
}
float area(float r)
{
    return 3.14 * r * r;
}
int main()
{
    float r;
    scanf("%f", &r);
    printf("Diameter = %.2f\n", diameter(r));
    printf("Area = %.2f", area(r));
    return 0;
