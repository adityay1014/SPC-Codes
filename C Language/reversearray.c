#include <stdio.h>
int main()
{
    // wirte a c program to reverse an array 

    int n;
    scanf("%d", &n);

    int arr[n];
    for(int i=0; i<n; i++);
{
    scanf("%d", arr[1]);
}

int temp = arr[1];
for(int i=0; i<n/2; i++)
{
    int temp = arr[i];
    arr[i] = arr[n-i-1];
    arr[n-i-1] = temp;
}
    for (int i=0; i<n; i++)
{
    printf("%d", arr[i]);
}
}


