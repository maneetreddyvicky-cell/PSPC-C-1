#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], c[10][10], i, j, r1, r2, c1, c2;
    printf("enter sizes of matrices \n");
    scanf("%d%d%d%d", &r1, &c1, &r2, &c2);
    if ((r1 == r2) && (c1 == c2))
    {
        int *p[r1], *q[r2], *r[r2];
        for (i = 0; i < r1; i++)
        {
            p[i] = a[i];
            q[i] = b[i];
            r[i] = c[i];
        }
        for (i = 0; i < r1; i++)
        {
            for (j = 0; j < c1; j++)
                scanf("%d", *(p + i) + j);
        }
        for (i = 0; i < r2; i++)
        {
            for (j = 0; j < c2; j++)
                scanf("%d", *(q + i) + j);
        }
        for (i = 0; i < r1; i++)
        {
            for (j = 0; j < c1; j++)
                *(*(r + i) + j) = *(*(p + i) + j) + *(*(q + i) + j);
        }
        for (i = 0; i < r2; i++)
        {
            for (j = 0; j < c2; j++)
                printf("%d\t", *(*(r + i) + j));
            printf("\n");
        }
    }
    return 0;
}
