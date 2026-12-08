#include <stdio.h>

#define COLLEGE "Chitkara University"

int global_count = 100;

int main()
{
    int student_age = 18;
    float cgpa = 8.75f;
    char grade = 'A';
    const float PI = 3.14159f;

    printf("College       : %s\n", COLLEGE);
    printf("Age (int)     : %d\n", student_age);
    printf("CGPA (float)  : %.2f\n", cgpa);
    printf("Grade (char)  : %c\n", grade);
    printf("PI (const)    : %.5f\n", PI);
    printf("Global count  : %d\n", global_count);

    {
        int student_age = 25;
        printf("Inner block age: %d\n", student_age);
    }
    printf("Outer block age: %d\n", student_age);
    return 0;
}
