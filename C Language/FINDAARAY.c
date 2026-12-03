#include <stdio.h>
int main()
{
    // write a c program to count +ve. -ve and 0 in an array

    int n;
    int positive = 0, negative = 0, zero = 0;
    scanf("%d", &n);

    int arr[n];
    for(int i=0; i<n; i++)
{
    scanf("%d", &arr[i]);
}
for(int i=1; i<n; i++)
{ 
        if(arr[i] > 0) 
        {
            positive++;
        } 
        else if(arr[i] < 0) 
        {
            negative++;
        } 
        else 
        {
            zero++;
        }
}
    printf("Positive numbers: %d\n", positive);
    printf("Negative numbers: %d\n", negative);
    printf("Zeros: %d\n", zero);

}