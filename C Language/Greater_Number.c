#include <stdio.h>
int main()
{
   // find the largest number between two 
    int a,b;

    printf("enter the number\n");
    scanf("%d", &a);
    printf("enter the number\n");
    scanf("%d", &b);

    if(a>b)
    {
        printf("greater number is %d", a);
    }
    else{
        printf("greater number is %d", b);
    }


}