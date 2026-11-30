#include <stdio.h>

int main()
{
    int y, m, i, days, start;
    int month[] = {0,31,28,31,30,31,30,
                   31,31,30,31,30,31};

    char *name[] = {"", "January","February",
    "March","April","May","June","July",
    "August","September","October",
    "November","December"};

    printf("Enter year: ");
    scanf("%d", &y);

    if(y%400==0 || (y%4==0 && y%100!=0))
        month[2] = 29;

    start = (y + (y-1)/4 - (y-1)/100
             + (y-1)/400) % 7;

    for(m=1; m<=12; m++)
    {
        printf("\n\n%s %d\n", name[m], y);
        printf("Sun Mon Tue Wed Thu Fri Sat\n");

        days = month[m];

        for(i=0; i<start; i++)
            printf("    ");

        for(i=1; i<=days; i++)
        {
            printf("%3d ", i);
            start++;

            if(start==7)
            {
                printf("\n");
                start=0;
            }
        }
    }

    return 0;
}