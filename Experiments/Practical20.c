#include <stdio.h>

long factorial(int n)
{
    long fact = 1;
    int i;
    for (i = 1; i <= n; i++)
        fact = fact * i;
    return fact;
}

int isPrime(int n)
{
    int i;
    if (n <= 1)
        return 0;
    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main()
{
    int n, a, b;

    printf("Enter a number for factorial and prime check: ");
    scanf("%d", &n);
    printf("Factorial of %d = %ld\n", n, factorial(n));
    printf("%d is %s\n", n, isPrime(n) ? "Prime" : "Not Prime");

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap : a = %d, b = %d\n", a, b);
    return 0;
}
