#include <stdio.h>
        // flight duration or  fee
struct flight
{
    char flight[100];
    int duration;
    int fee;
};
int main()
{

    struct flight f[5];

    for (int i = 0; i < 5; i++)
    {

        printf("Enter the  flight name: ");
        scanf("%99s", &f[i].flight);

        printf("Enter the durtion : ");
        scanf("%d", &f[i].duration);

        printf("Enter the fee: ");
        scanf("%d", &f[i].fee);
    }

    for (int i = 0; i < 5; i++)
    {

        printf("\nName of flight f%d: %s\n", i + 1, f[i].flight);
        printf("Duration  of f%d: %d\n", i + 1, f[i].duration);
        printf("fee of f%d: %d\n", i + 1, f[i].fee);
    }
}