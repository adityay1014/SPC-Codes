#include <stdio.h>

int extVar = 50; // Global variable used with extern

void counterDemo()
{
    auto int a = 1;
    static int s = 1;
    printf("auto a = %d, static s = %d\n", a, s);
    a++;
    s++;
}

int main()
{
    extern int extVar;
    register int r;

    printf("Extern variable extVar = %d\n", extVar);

    printf("Register loop variable: ");
    for (r = 1; r <= 5; r++)
    {
        printf("%d ", r);
    }
    printf("\n\nCalling counterDemo() three times:\n");
    counterDemo();
    counterDemo();
    counterDemo();
    return 0;
}
