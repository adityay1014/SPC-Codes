#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    int temp = arr[0];
    int i;
    for( i =1; i<n; i++){
        arr[i-1]= arr[i];
    }
    arr[i-1]=temp;
    for(int i=0; i<n; i++){
        printf("%d ",arr[i]);  
          }
}