#include <stdio.h>
int main()
{
    // find the sum of left diagonal

    int matrix[3][3];

    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 3; col++)
        {
            scanf("%d", &matrix[row][col]);
        }
    }

    int sum = 0;
    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 3; col++)
        {
            if (matrix[row] == matrix[col])
            {
                sum += matrix[row][col];
            }
        }
    }
    printf("Sum is %d ", sum);
}