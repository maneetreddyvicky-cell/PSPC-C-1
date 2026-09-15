/* Sheet No. 42 - Write a C program to print fibonacci series */
#include <stdio.h>

int main()
{
    int n, i, sum = 0, s1 = 1, s2 = 1;
    scanf("%d", &n);
    printf("0 1 1");
    for (i = 3; i < n; i++)
    {
        sum = s1 + s2;
        s1 = s2;
        s2 = sum;
        printf(" %d", sum);
    }
    printf("\n");
    return 0;
}
