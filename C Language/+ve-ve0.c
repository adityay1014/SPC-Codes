#include <stdio.h>
int main() 
{    // Find the Positive and Negative number
    int number;
    printf("enter the number");
    scanf("%d", &number);

if (number<0)
{
    printf("Negative\n");
}
else if(number>0)
{
    printf("Positive\n");
}
else{
    printf("Zero");
}


}
