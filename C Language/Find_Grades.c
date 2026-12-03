#include <stdio.h>
int main()
{
    // find the Grades 
    int a;

    printf("enter the number\n");
    scanf("%d", &a);

    if(a>90)
    {
        printf("Outstanding");
    }
    else if (a>=80 && a<90)
    {
        printf("Excellent");
    }
    else if (a>=70 && a<80)
    {
        printf("Very Good");
    }
    else if (a>=40 && a<70)
    {
        printf("Good");
    }
    else
    {
        printf("Fail");
    }

} 