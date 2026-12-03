#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number :");
    scanf("%d", &n);

    if (n & (1U<<31))
    {
        printf("the LSB of number is set (1)", n);
    }
    else
    {
        printf("the LSB of number is not set (0)", n);
    }
}