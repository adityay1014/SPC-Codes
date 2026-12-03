#include <stdio.h>
int main()
{
   // find the eligiblity 
    int a;

    printf("enter the number\n");
    scanf("%d", &a);

    if(a<18)
    {
        printf("not eligible");
    }
    else{
        printf("eligible");
    }


}