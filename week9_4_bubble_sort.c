#include <stdio.h>

int bubblesorting(int a[], int n);

int main()
{
    int b[100], x, i;
    printf("enter no of elements in array ");
    scanf("%d", &x);
    for (i = 0; i < x; i++)
    {
        scanf("%d", &b[i]);
    }
    bubblesorting(b, x);
    return 0;
}

int bubblesorting(int a[], int n)
{
    int i, temp, j;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
