// 77. Character is alphabet or not
// Question: Read a character. Print 'yes' if it is an English letter, else 'no'.
// Code:
#include <stdio.h>
int main()
{
    char c;
    scanf("%c", &c);
    if((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))
    {
        printf("yes");
    }
    else
    {
        printf("no");
    }
    return 0;
}
