#include <stdio.h>

void even(int a[], int n);
void odd(int a[], int n);

int main()
{
    int b[10], i, x;
    printf("enter size of array \n");
    scanf("%d", &x);
    for (i = 0; i < x; i++)
    {
        scanf("%d", &b[i]);
    }
    even(b, x);
    odd(b, x);
    return 0;
}

void even(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        if (i % 2 == 0)
        {
            printf("%d\t ", a[i]);
        }
    }
    printf("\n");
}

void odd(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        if (i % 2 != 0)
            printf("%d\t", a[i]);
    }
}
