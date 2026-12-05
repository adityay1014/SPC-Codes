#include <stdio.h>
#define PI 3.14159
#define MAX_RADIUS 10

int main()
{
    float radius = 5.0;
    float area;

    // Calculating area of a circle using macro PI
    area = PI * radius * radius;

    printf("Radius: %.2f \n", radius, MAX_RADIUS);
    printf("Area of circle = %.2f\n", area);
    return 0;
}
