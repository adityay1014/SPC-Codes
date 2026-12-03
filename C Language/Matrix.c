#include <stdio.h>
int main()
{
   // write a c program to create a matrix 

   int matrix[3][3];

   for(int row = 0; row<3; row++)
   {
     for(int col = 0; col<3; col++)
     {
        scanf("%d", &matrix[row][col]);
     }
   }
   printf("matrix is\n");
   for(int row=0; row<3; row++)
   {
    for(int col=0; col<3; col++){
        printf("%d ", matrix[row][col]);
    }printf("\n");
   }
   }
   