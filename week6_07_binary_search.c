/* Sheet No. 52 & 53 - Write a C program to perform Binary search */
#include <stdio.h>

int main()
{
    int a[500], mid, i, j, n, s, c = 0, l, h;
    scanf("%d", &n);
    scanf("%d", &s);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                c = a[j];
                a[j] = a[j + 1];
                a[j + 1] = c;
            }
        }
    }
    l = 0;
    h = n - 1;
    while (l <= h)
    {
        mid = (l + h) / 2;
        if (s == a[mid])
        {
            printf("%d is found at %d position\n", s, mid + 1);
            break;
        }
        else if (s > a[mid])
            l = mid + 1;
        else
            h = mid - 1;
    }
    if (l > h)
    {
        printf("%d is not found\n", s);
    }
    return 0;
}
