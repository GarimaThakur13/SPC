// 80. Given character is vowel, consonants
// Question: Read an alphabet character. Print 'vowel' for a, e, i, o, u (either case), else 'consonant'.
// Code:
#include <stdio.h>
int main()
{
    char c;
    scanf("%c",&c);
    if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'|| c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U'){
        printf("vowel");
    }
    else{
        printf("consonant");
    }
    return 0;
}
