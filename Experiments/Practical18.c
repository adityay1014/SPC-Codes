#include <stdio.h>

int main()
{
    int i, n, t1 = 0, t2 = 1, next, sum = 0;

    // (a) First 10 Fibonacci numbers
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }

    // (b) Sum of even numbers till N
    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
    {
        sum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);

    // (c) Using continue, break, and goto
    printf("\n(c) Loop with continue (skip 3), break (at 6), and goto:\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 6)
            goto done;
        printf("%d ", i);
    }

done:
    printf("\nExited loop using goto at i = %d.\n", i);
    return 0;
}
