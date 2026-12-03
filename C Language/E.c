#include <stdio.h>
int main()
{
    int num;

    scanf("%d", &num);
    while(num>=10)
{
    int sum =0;
while(num>0)
{
    sum = sum + (num%10);
    num = num/10;
}
num = sum;
}
   printf("%d",  num);
}
