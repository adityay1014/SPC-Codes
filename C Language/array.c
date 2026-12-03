#include <stdio.h>
int main()
{
    int arr[]={1,2,3,4,5,6};
    int ien = sizeof(arr) / sizeof(arr[0]);
    printf("%d\n", ien);

    for(int i=0; i<6; i++)

{
    printf("%d ", arr[i]);

}

   // printf("%d", arr[2]);
}