/* Sheet No. 47 - Write a C program to print the elements of array in odd position and even position */
#include <stdio.h>

int main()
{
    int n, i, a[500];
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n; i++)
    {
        if (i % 2 == 0)
            printf("%d ", a[i]);
    }
    printf("Even position elements\n");
    for (i = 0; i < n; i++)
    {
        if (i % 2 != 0)
            printf("%d ", a[i]);
    }
    printf("odd position elements\n");
    return 0;
}
