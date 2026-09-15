/* Sheet No. 45 - Write a C program to print the star diamond pattern */
#include <stdio.h>

int main()
{
    int n, i, j, k;
    scanf("%d", &n);
    for (i = n; i >= 1; i--)
    {
        for (j = 1; j < i; j++)
        {
            printf(" ");
        }
        for (k = i; k <= n; k++)
        {
            printf("* ");
        }
        printf("\n");
    }
    for (i = 1; i < n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf(" ");
        }
        for (k = i; k < n; k++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
