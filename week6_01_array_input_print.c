/* Sheet No. 46 - Write a C program to input and print array dynamically */
#include <stdio.h>

int main()
{
    int a[500], i, n;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
