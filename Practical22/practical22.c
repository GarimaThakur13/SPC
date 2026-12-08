#include <stdio.h>

int main()
{
    int marks[5], i, j, total = 0, high, low;
    int A[2][2], B[2][2], C[2][2];
    float avg;

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);

    high = low = marks[0];
    for (i = 0; i < 5; i++)
    {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low)  low = marks[i];
    }
    avg = (float)total / 5;
    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n",
           total, avg, high, low);

    printf("\nEnter 4 elements of matrix A: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &A[i][j]);
    printf("Enter 4 elements of matrix B: ");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &B[i][j]);

    printf("\nA + B =\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
            printf("%4d", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
