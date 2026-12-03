#include <stdio.h>
int main()
{
    // write a c program to replace the 0 with 1 and 1 with 0 in a matrix

    int matrix[3][3];

    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 3; col++)
        {
            scanf("%d", &matrix[row][col]);
        }
    }
    printf("after swapping\n");
    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 3; col++)
        {
            if (matrix[row][col] == 1)
            {
                matrix[row][col] = 0;
            }
            else
            {
                matrix[row][col] = 1;
            }
            printf("%d ", matrix[row][col]);
        }
        printf("\n");
    }
}
