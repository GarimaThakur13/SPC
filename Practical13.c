// 13. Online Coding Contest Qualification
// Question: Input: P (problems solved, 0-5), T (time in minutes), C (penalties; assumed meaning). Print 'Invalid input' if P<0 or P>5 or T<=0 or C<0. P=5,T<=90,C=0 -> 'Direct finalist'; other P=5 -> 'Qualified'. P=4,T<=120,C<=2 -> 'Qualified'; other P=4 -> 'Waitlisted'. P=3 and C=0 -> 'Waitlisted'. Otherwise 'Not qualified'.
// Code:
#include <stdio.h>
int main()
{
    int p, t, c;
    scanf("%d %d %d", &p, &t, &c);
    if (p < 0 || p > 5 || t <= 0 || c < 0) {
        printf("Invalid input\n");
    }
    else if (p == 5 && t <= 90 && c == 0) {
        printf("Direct finalist\n");
    }
    else if (p == 5) {
        printf("Qualified\n");
    }
    else if (p == 4 && t <= 120 && c <= 2) {
        printf("Qualified\n");
    }
    else if (p == 4) {
        printf("Waitlisted\n");
    }
    else if (p == 3 && c == 0) {
        printf("Waitlisted\n");
    }
    else {
        printf("Not qualified\n");
    }
    return 0;
}
