// 37. Left Rotate an Array by K Positions
// Question: Read N, the array, then K. Print the array rotated left by K positions (K may exceed N), space separated. Example: 5 / 1 2 3 4 5 / 2 -> 3 4 5 1 2
// Code:
#include<stdio.h>
int main()
{
    int n,k;
    scanf("%d", &n);
    int arr[n];
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    scanf("%d",&k);
    k = k % n;
    for(int i = k; i < n; i++){
        printf("%d ", arr[i]);
    }
    for(int i = 0 ;i < k; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}
