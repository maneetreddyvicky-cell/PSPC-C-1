#include <stdio.h>

void searching(int a[], int n, int s)
{
    int i, flag = 0;
    for (i = 0; i < n; i++)
    {
        if (s == a[i])
        {
            flag = 1;
            break;
        }
    }
    if (flag == 1)
        printf("%d is found at %d position", s, i + 1);
    else
        printf("%d is not found", s);
}

void sorting(int a[], int n)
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
    {
        printf("%d\t", a[i]);
    }
}

int main()
{
    int b[100], n, i, op, s;
    printf("enter no of elements in array \n");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &b[i]);
    printf("enter 1 for sorting, 2 for searching, 3 for exit \n");
    scanf("%d", &op);
    switch (op)
    {
    case 1:
        sorting(b, n);
        break;
    case 2:
        printf("enter element to search");
        scanf("%d", &s);
        searching(b, n, s);
        break;
    case 3:
        return 0;
    }
    return 0;
}
