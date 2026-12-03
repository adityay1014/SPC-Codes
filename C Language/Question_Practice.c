#include <stdio.h>
int main()
{
    //wite a program that takes two integers and calculate their division as a floating point value using explicit type casting

    
    //int a = 10;
    // int b = 7;
    // float c = (float) a/b;
   //  printf("%f", c);


    // write a prgram to calculate the average of three integers using type casting

    //int a = 10;
    //int b = 18;
    //int c = 9;
    //float d = (float) a+b+c/3;
    // printf("%.2f", d);
    // write a program to calculate compound Intrest using explicit type casting

      int p, r, t;

     printf("enter time principal and rate of Intrest\n");
     scanf("%d %d %d", &p,  &r,  &t);

    float amount  = (float)(p *((1+(float)r/100), t));

    printf("%.2f", amount);

}