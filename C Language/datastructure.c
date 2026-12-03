#include<stdio.h>

struct student
{
    int rollno;
    char name[100];
    float marks;
};

int main()
{
    struct student s[5];

    for(int i=0; i<5; i++)
    {
        printf("Enter the name: ");
        scanf("%99s", s[i].name);

        printf("Enter the roll no: ");
        scanf("%d", &s[i].rollno);

        printf("Enter the marks: ");
        scanf("%f", &s[i].marks);
    }

    for(int i=0; i<5; i++)
    {
        printf("\nName of s%d: %s\n", i+1, s[i].name);
        printf("Roll no of s%d: %d\n", i+1, s[i].rollno);
        printf("Marks of s%d: %.2f\n", i+1, s[i].marks);
    }

    return 0;
}