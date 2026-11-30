#include <stdio.h>

struct student
{
    int roll;
    char name[30];
    float m1, m2, m3, total, per;
};

int main()
{
    struct student s[50];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter roll, name and marks:\n");
        scanf("%d %s %f %f %f",
        &s[i].roll, s[i].name,
        &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1+s[i].m2+s[i].m3;
        s[i].per = s[i].total/3;
    }

    for(i = 0; i < n; i++)
    {
        printf("\n%d %s %.2f %.2f",
        s[i].roll, s[i].name,
        s[i].total, s[i].per);
    }

    return 0;
}