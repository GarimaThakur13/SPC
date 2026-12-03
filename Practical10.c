// 10. ATM PIN Verification Using do-while
// Question: The first input is the correct PIN. Then read PIN attempts, at most 3 (use do-while). On a match print 'Access Granted in X attempt(s)'; if all 3 fail print 'Card Blocked'. Example: 1234, then 1111 1234 -> Access Granted in 2 attempt(s)
// Code:
#include <stdio.h>
int main()
{
    int n, p, c = 0;
    scanf("%d", &n);
    do {
        scanf("%d", &p);
        c++;
        if(p==n){
            break;
        }
    } while(c < 3);
    if(n == p) {
        printf("Access Granted in %d attempt(s)", c);
    }
    else {
        printf("Card Blocked");
    }
    return 0;
}
