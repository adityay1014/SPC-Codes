#include <stdio.h>
int main()
{
    int a;
    scanf("Enter the number:");
    printf("%d", &a);

    if (a%2 ==0)
    {
        printf("Even");
    
    }
    else {
        printf("Odd");

    }

}