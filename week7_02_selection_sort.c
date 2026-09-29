/* Sheet No. 55 - Write a C program to perform selection sort */
#include <stdio.h>

int main()
{
    int a[500], c, i, j, n, min;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n - 1; i++)
    {
        min = i;
        for (j = i + 1; j < n; j++)
        {
            if (a[j] < a[min])
                min = j;
        }
        if (i != min)
        {
            c = a[i];
            a[i] = a[min];
            a[min] = c;
        }
    }
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
