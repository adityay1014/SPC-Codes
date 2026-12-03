#include <stdio.h>
int main()
{
    // write a code for finding out the factorial

    int n;
    scanf("%d", &n);

    int fact=1;
    for(int i=1; i<=n; i++)
    
    {
        fact= fact*i;
    }
printf("%d\n", fact);
}