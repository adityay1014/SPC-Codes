#include <stdio.h>

int main()
{
    int num, temp, digits = 0, rem, sum = 0, i, p;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp > 0; temp /= 10)
    {
        digits++;
    }

    for (temp = num; temp > 0; temp /= 10)
    {
        rem = temp % 10;
        p = 1;
        for (i = 0; i < digits; i++)
        {
            p = p * rem;
        }
        sum = sum + p;
    }

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);
    return 0;
}
