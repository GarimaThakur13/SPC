// 20. Pass or Fail for N Students
// Question: Read N, then N marks. Marks >= 40 pass. For each student print 'Student i: PASS' or 'Student i: FAIL'. Finally print 'Passed = X' and 'Failed = Y'.
// Code:
#include <stdio.h>
int main()
{
    int N, marks, pass = 0, fail = 0;
    scanf("%d", &N);
    for(int i = 1; i <= N; i++)
    {
        scanf("%d", &marks);
        if(marks >= 40)
        {
            printf("Student %d: PASS\n", i);
            pass++;
        }
        else
        {
            printf("Student %d: FAIL\n", i);
            fail++;
        }
    }
    printf("Passed = %d\n", pass);
    printf("Failed = %d\n", fail);
    return 0;
}
