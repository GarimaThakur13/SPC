// 42. Sum and Average of Array Elements
// Question: Read N and N integers. Print the sum on line 1 and the average (2 decimals) on line 2. Example: 4 / 1 2 3 4 -> 10 / 2.50
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    int arr[100];
    int sum = 0;
    scanf("%d",&n);
    for(int i =1;i <= n; i++){
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    float a = (float)sum / n;
    printf("%d\n", sum);
    printf("%.2f\n", a);
    return 0;
}
