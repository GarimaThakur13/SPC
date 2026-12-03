// 69. Check the character
// Question: Read a character. Print 'UPPER CASE', 'lower case', 'Digit' or 'Special character'.
// Code:
#include <stdio.h>
int main()
{
    char c;
    scanf("%c", &c);
    if(c >= 'A' && c <= 'Z')
    {
        printf("UPPER CASE");
    }
    else if(c >= 'a' && c <= 'z')
    {
        printf("lower case");
    }
    else if(c >= '0' && c <= '9')
    {
        printf("Digit");
    }
    else
    {
        printf("Special character");
    }
    return 0;
}
