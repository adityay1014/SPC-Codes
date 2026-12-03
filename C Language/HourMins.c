#include <stdio.h>
int main()
{
    int minutes; 
    printf("Enter minutes : ");
    scanf("%d", &minutes);

    int hr = minutes/60;
    int min = minutes%60;

    printf("%d hours %d minutes\n", hr, min);
}