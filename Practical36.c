// 36. Frequency of Each Element
// Question: Read N and N integers. For each distinct value, in order of first appearance, print '<value> <count>' on its own line. Example: 5 / 1 2 1 3 2 -> 1 2 / 2 2 / 3 1
// Code:
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int a[n], visited[n];
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        visited[i] = 0;
    }
    for(int i = 0; i < n; i++) {
        if(visited[i] == 1) {
            continue;
        }
        int count = 1;
        for(int j = i + 1; j < n; j++) {
            if(a[j] == a[i]) {
                count++;
                visited[j] = 1;
            }
        }
        printf("%d %d\n", a[i], count);
    }
    return 0;
}
