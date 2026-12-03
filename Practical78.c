// 78. Character is Upper case or Lower case
// Question: Read an alphabet character. Print 'lower' if lowercase, else 'UPPER'.
// Code:
#include <stdio.h>
int main()
{
    char c;
    scanf("%c", &c);
    if(c>='a'&& c<='z'){
        printf("lower");
    }
    else{
        printf("UPPER");
    }
    return 0;
}
