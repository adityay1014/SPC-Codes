#include <stdio.h>

struct Employee
{
    int id;
    char name[40];   // Array within structure
    float salary[3]; // Array within structure (3 months)
};

int main()
{
    struct Employee emp[5]; // Array of structure
    int i, j;
    float total;

    for (i = 0; i < 5; i++)
    {
        printf("Employee %d (ID Name 3-month-salaries): ", i + 1);
        scanf("%d %s %f %f %f", &emp[i].id, emp[i].name,
              &emp[i].salary[0], &emp[i].salary[1], &emp[i].salary[2]);
    }

    printf("\n--- Employee Details ---\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        for (j = 0; j < 3; j++)
            total += emp[i].salary[j];
        printf("ID: %d | Name: %-8s | 3-Month Total: %.2f\n",
               emp[i].id, emp[i].name, total);
    }
    return 0;
}
