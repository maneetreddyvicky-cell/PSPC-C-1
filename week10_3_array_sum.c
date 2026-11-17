#include <stdio.h>

int sum(int a[], int n);

int main()
{
    int x, i, b[10];
    printf("enter size of array \n");
    scanf("%d", &x);
    for (i = 0; i < x; i++)
        scanf("%d", &b[i]);
    printf("sum of elements = %d\n", sum(b, x));
    return 0;
}

int sum(int a[], int n)
{
    int i, sum = 0;
    for (i = 0; i < n; i++)
        sum = sum + a[i];
    return sum;
}
