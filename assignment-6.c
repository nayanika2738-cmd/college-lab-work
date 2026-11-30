#include <stdio.h>

int fact(int n)
{
    if(n <= 1)
        return 1;
    return n * fact(n-1);
}

int main()
{
    int n, i, f = 1;

    printf("Enter number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
        f = f * i;

    printf("Without recursion = %d", f);
    printf("\nWith recursion = %d", fact(n));

    return 0;
}