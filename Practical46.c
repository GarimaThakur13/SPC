// 46. The Lamp Corridor
// Question: N lamps are initially OFF. Person i toggles every i-th lamp for i = 1..N. Print the numbers of the lamps that are ON (space separated), then on the next line how many are ON. Example: 10 -> 1 4 9 / 3
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n,count = 0;
    scanf("%d", &n);
    for(int i = 1; i*i <= n ; i++){
        {
            printf(" ");
            printf("%d", i*i);
            count++;
        }
    }
    printf("\n%d", count);
    return 0;
}
