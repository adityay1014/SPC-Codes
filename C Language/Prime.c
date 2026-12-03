#include <stdio.h>
int checkPrime(int n)
{
    int is_prime=1;
    for(int i=2; i<n; i++)
    {
        if (n%1==0)
        {
            is_prime=0;
            break;
        }
    }
    return is_prime;

int main()
{
    int num;
    scanf("%d", &num);

    int res = checkPrime(num);
    if(res==1)
{
    printf("Prime");
}
else{
    printf("not prime");
}
}
}