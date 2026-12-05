#include <stdio.h>
#include <string.h>

void reverseStr(char s[])
{
    int i = 0, j = strlen(s) - 1;
    char temp;
    while (i < j)
    {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}

int main()
{
    char s1[100], s2[100], copy[100];
    int choice;

    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    do
    {
        printf("\n1.strlen  2.strcpy  3.strcat  4.strcmp  5.strrev  6.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Length of s1 = %zu, s2 = %zu\n", strlen(s1), strlen(s2));
            break;
        case 2:
            strcpy(copy, s1);
            printf("Copied string = %s\n", copy);
            break;
        case 3:
            strcpy(copy, s1);
            strcat(copy, s2);
            printf("Concatenated = %s\n", copy);
            break;
        case 4:
            if (strcmp(s1, s2) == 0)
                printf("Strings are equal.\n");
            else
                printf("Strings are not equal.\n");
            break;
        case 5:
            strcpy(copy, s1);
            reverseStr(copy);
            printf("Reversed s1 = %s\n", copy);
            break;
        case 6:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice.\n");
        }
    } while (choice != 6);

    return 0;
}
