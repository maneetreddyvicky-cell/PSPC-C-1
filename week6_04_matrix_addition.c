/* Sheet No. 49 - Write a C program to perform matrix addition */
#include <stdio.h>

int main()
{
    static int a[500][500], a1[500][500], a2[500][500];
    int i, n, m, j;
    scanf("%d", &n);
    scanf("%d", &m);
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &a[i][j]);
            scanf("%d", &a1[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            a2[i][j] = a[i][j] + a1[i][j];
        }
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("%d ", a2[i][j]);
        }
        printf("\n");
    }
    return 0;
}
