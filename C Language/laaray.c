#include <stdio.h>
int main()
{
    
    // write a c program to find the element in an array 

    int n;
    scanf("%d", &n);

    int arr[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int key;
    scanf("%d", &key);

    int search =0;
    int index;
      for(int i=0; i<n; i++)
    {
        if(arr[i]==key)
        {
            search = 1;
            index = 1;
            break;
        }
    }
if(search =1)
{
    printf("value %d is found at index %d",key,index);
}
else {
    printf("element is not found");
}

}
