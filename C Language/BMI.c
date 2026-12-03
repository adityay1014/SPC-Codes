#include <stdio.h>
int main()
{
    float height, weight;

    printf("enter the weight\n");
    scanf("%f", &weight);
    printf("enter the height\n"); 
    scanf("%f", &height);

    float bmi = (weight/(height*height));
    printf("BMI is = %.3f", bmi);
}