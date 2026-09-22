/* Sheet No. 48 - Write a C program to print maximum and minimum element in array */
#include <stdio.h>

int main()
{
    int i, n, a[500], max, min;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    min = a[0];
    max = a[0];
    for (i = 0; i < n; i++)
    {
        if (min >= a[i])
            min = a[i];
        if (max <= a[i])
            max = a[i];
    }
    printf("%d is maximum value of elements in array\n", max);
    printf("%d is minimum value of elements in array\n", min);
    return 0;
}
