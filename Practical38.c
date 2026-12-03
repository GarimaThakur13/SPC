// 38. Most Frequent Character in a String
// Question: Given a lowercase string (length <= 1000), print the most frequent character and its count; on ties print the alphabetically first. Example: hello -> l 2
// Code:
#include <stdio.h>
int main(){
    char str[1001];
    int freq[26] = {0};
    int i, max = 0;
    char ch;
    scanf("%s", str);
    for(i = 0; str[i] != '\0'; i++){
        freq[str[i] - 'a']++;
    }
    for(i = 0; i < 26; i++){
        if(freq[i] > max){
            max = freq[i];
            ch = 'a' + i;
        }
    }
    printf("%c %d", ch, max);
    return 0;
}
