#include <stdio.h>

int globalCount = 100; // Global variable

int main()
{
    int student_age = 18;
    float cgpa = 8.75;
    char grade = 'A';
    const int MAX_MARKS = 100;

    printf("Local int (student_age) : %d\n", student_age);
    printf("Local float (cgpa)      : %.2f\n", cgpa);
    printf("Local char (grade)      : %c\n", grade);
    printf("Constant (MAX_MARKS)    : %d\n", MAX_MARKS);
    printf("Global variable         : %d\n", globalCount);

    return 0;
}
