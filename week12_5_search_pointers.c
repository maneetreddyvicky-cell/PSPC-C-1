#include <stdio.h>

int main()
{
    int a[100], i, n, s, *p, flag = 0;
    p = a;
    printf("enter size of array \n");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", (p + i));
    printf("enter number to search \n");
    scanf("%d", &s);
    for (i = 0; i < n; i++)
    {
        if (s == *(p + i))
        {
            flag = 1;
            printf("%d is found at %d position ", s, i + 1);
            break;
        }
    }
    if (flag == 0)
        printf("element is not found \n");
    return 0;
}
