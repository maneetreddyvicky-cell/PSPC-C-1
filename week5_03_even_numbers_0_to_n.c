/* Sheet No. 39 - Write a C program to print all even numbers from 0 to n */
#include <stdio.h>

int main()
{
    int i, n;
    scanf("%d", &n);
    for (i = 0; i <= n; i++)
    {
        if (i % 2 == 0)
            printf("%d ", i);
    }
    printf("\n");
    printf("Even no from 0 to %d\n", n);
    return 0;
}
