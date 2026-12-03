#include <stdio.h>

int main()
{
    int marks[5], i, j, total = 0, max, min;
    int A[2][2], B[2][2], C[2][2];

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    max = min = marks[0];
    for (i = 1; i < 5; i++)
    {
        if (marks[i] > max)
            max = marks[i];
        if (marks[i] < min)
            min = marks[i];
    }

    printf("Total = %d, Average = %.2f\n", total, total / 5.0);
    printf("Highest = %d, Lowest = %d\n", max, min);

    printf("\nEnter elements of 2x2 Matrix A:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &A[i][j]);

    printf("Enter elements of 2x2 Matrix B:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            scanf("%d", &B[i][j]);

    printf("Sum Matrix (A + B):\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
