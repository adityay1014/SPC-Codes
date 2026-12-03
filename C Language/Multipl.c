#include <stdio.h>
int main()
{
    /// loops
    int num;
    printf("enter the number \n");
    scanf("%d", &num);

    for(int i=1; i<=10; i++)
    {
        // printf(num, "*", i, "= %d", (num*1));

        printf("%d\n", (num*i));
    }

    }
 