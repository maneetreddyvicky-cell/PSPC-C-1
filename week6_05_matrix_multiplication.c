/* Sheet No. 50 - Write a C program to perform matrix multiplication */
#include <stdio.h>

int main()
{
    static int a[1000][1000], a1[1000][1000], a2[1000][1000];
    int m, n, m1, n1, i, j, k, m0;
    scanf("%d %d %d %d", &m, &n, &m1, &n1);
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for (i = 0; i < m1; i++)
    {
        for (j = 0; j < n1; j++)
        {
            scanf("%d", &a1[i][j]);
        }
    }
    if (m1 == n)
    {
        for (i = 0; i < m; i++)
        {
            for (j = 0; j < n1; j++)
            {
                m0 = 0;
                for (k = 0; k < m1; k++)
                {
                    m0 = m0 + a[i][k] * a1[k][j];
                }
                a2[i][j] = m0;
            }
        }
        for (i = 0; i < m; i++)
        {
            for (j = 0; j < n1; j++)
            {
                printf("%d ", a2[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}
