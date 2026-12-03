// 39. Remove Duplicates from a Sorted Array
// Question: Read N and N sorted integers. Print the number of distinct elements, then the array with duplicates removed. Example: 6 / 1 1 2 2 3 3 -> 3 / 1 2 3
// Code:
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int j = 0;
    for(int i = 1; i < n; i++){
        scanf("%d", &arr[i]);
        if(arr[j] != arr[i]){
            j++;
            arr[j] = arr[i];
        }
    }
    printf("%d\n", j +1);
        for(int i = 0 ; i <= j; i++){
            printf("%d ", arr[i]);
        }
    printf("\n");
    return 0;
}
