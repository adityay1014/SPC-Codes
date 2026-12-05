#include <stdio.h>

int main()
{
    int a, b, c, max;
    int num = 7, div = 2;
    float result;
    char ch = 'A';

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);

    // Explicit type casting
    result = (float)num / div;
    printf("\nType Casting Examples:\n");
    printf("int to float : (float)7 / 2 = %.2f\n", result);
    printf("float to int : (int)9.85 = %d\n", (int)9.85);
    printf("char to int  : (int)'%c' = %d\n", ch, (int)ch);
    printf("int to char  : (char)66 = %c\n", (char)66);
    return 0;
}
