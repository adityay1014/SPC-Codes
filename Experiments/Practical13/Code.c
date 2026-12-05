#include <stdio.h>

int main()
{
    int num, temp, count = 0, rev = 0, rem;

    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = num;
    if (temp == 0)
    {
        count = 1;
    }
    else
    {
        while (temp != 0)
        {
            rem = temp % 10;
            rev = rev * 10 + rem;
            temp = temp / 10;
            count++;
        }
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of %d = %d\n", num, rev);
    return 0;
}
