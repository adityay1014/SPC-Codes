#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int t;
    scanf("%d", &t);
    while(t>0)
    {
        int n;
        int sum = 0;
    }
        
    {
       int n;
       int sum=0;
        scanf("%d", &n);
        int orginal = n;
        
        while(n>0)
        {
            sum = sum*10 + 1;
            n = n/10;
        }
        printf("%d\n", (sum+orginal));
     
    }

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}