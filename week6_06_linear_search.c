/* Sheet No. 51 - Write a C program to perform linear search */
#include <stdio.h>

int main()
{
    int a[500], i, n, s;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    scanf("%d", &s);
    for (i = 0; i < n; i++)
    {
        if (s == a[i])
        {
            printf("%d is found in the array of index %d\n", s, i);
            break;
        }
    }
    if (i == n)
    {
        printf("%d is not found in the array\n", s);
    }
    return 0;
}
