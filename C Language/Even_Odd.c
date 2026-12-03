#include <stdio.h>

int main(void)
{
    int num ;
    printf("enter the number\n");
    scanf("%d", &num);

    if(num %2==0)
    {
        printf("even\n");
    }
    else{
        printf("Odd");
    }

}