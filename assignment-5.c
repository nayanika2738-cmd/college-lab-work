#include <stdio.h>
#include <string.h>

int main()
{
    char s1[100], s2[100];
    int ch;

    printf("Enter first string: ");
    gets(s1);

    printf("Enter second string: ");
    gets(s2);

    do
    {
        printf("\n1.Length  2.Copy  3.Concat  4.Compare  5.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                printf("Length = %d", strlen(s1));
                break;

            case 2:
                strcpy(s2, s1);
                printf("Copied string = %s", s2);
                break;

            case 3:
                strcat(s1, s2);
                printf("Concatenated = %s", s1);
                break;

            case 4:
                printf("Comparison = %d", strcmp(s1, s2));
                break;

            case 5:
                break;

            default:
                printf("Invalid choice");
        }
    } while(ch != 5);

    return 0;
}