#include <stdio.h>
int main()
{
    // find the eligiblity 
    int age;

    printf("enter the number\n");
    scanf("%d", &age);

    if(age<18)
    {
        printf("not eligible\n");
    }
    else if(age>18)
    {
        printf("eligible");
    }
    else
    {
        printf("eligible");
    }
}