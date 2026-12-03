#include <stdio.h>
void printNumber(int n)

 {
    int sum=0;
    for(int i=1; i<=n; i++)
    {
        sum = sum + i;
    }
    printf("%d", sum);

 }
 
 int main()
 {
    int num;
    scanf("%d", &num);
 }