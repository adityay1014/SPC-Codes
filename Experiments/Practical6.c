#include <stdio.h>

int main()
{
    short int s = 120;
    int a = 15, b = 4;
    long int l = 100000L;
    unsigned int u = 50U;
    float f = 5.5f;
    double d = 12.3456;
    char c = 'X';

    printf("Size of char         : %zu byte\n", sizeof(c));
    printf("Size of short int    : %zu bytes\n", sizeof(s));
    printf("Size of int          : %zu bytes\n", sizeof(a));
    printf("Size of unsigned int : %zu bytes\n", sizeof(u));
    printf("Size of long int     : %zu bytes\n", sizeof(l));
    printf("Size of float        : %zu bytes\n", sizeof(f));
    printf("Size of double       : %zu bytes\n", sizeof(d));

    printf("\nSample Arithmetic (a = %d, b = %d):\n", a, b);
    printf("Sum        = %d\n", a + b);
    printf("Difference = %d\n", a - b);
    printf("Product    = %d\n", a * b);
    printf("Quotient   = %d\n", a / b);
    printf("Remainder  = %d\n", a % b);
    return 0;
}
