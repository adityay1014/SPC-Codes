#include <stdio.h>
#include<stdlib.h>
int main()
{
     int a, b;
     char choice;

     printf("Enter choice (+,-,*, /)");
     scanf("%c", &choice);

     switch (choice)
     {
        case '+':
        printf("enter the numbers\n");
        scanf("%d %d", &a, &b);
        printf("Addition is= %d", (a+b));
        break;

        case '-':
        printf("enter the numbers\n");
        scanf("%d %d", &a, &b);
        printf("Subtraction is= %d", (a-b));
        break;

        case '*':
        printf("enter the numbers\n");
        scanf("%d %d", &a, &b);
        printf("Multiplication is= %d", (a*b));
        break;

        case '/':
        printf("enter the numbers\n");
        scanf("%d %d", &a, &b);
        printf("Multiplication is= %d", (a/b));
        break;

        default: printf("enter a valid choice");

}   