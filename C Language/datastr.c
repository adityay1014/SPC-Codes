#include <stdio.h>
struct student{

    int rollno;
    float marks;
    };
int main()
{
   struct student s1;
   // s1.rollno = 1014;
   // s1.marks = 90.5;

  //  printf("roll no is: %d\n", s1.rollno);
  //  printf("marks is: %f", s1.marks);

  printf("enter roll no\n");
  scanf("%d", &s1.rollno);
  printf("enter marks\n");
  scanf("%f", &s1.marks);

  printf("roll no is: %d\n", s1.rollno);
  printf("marks is: %f\n", s1.marks);
}