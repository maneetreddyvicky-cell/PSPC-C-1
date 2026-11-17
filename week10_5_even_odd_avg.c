#include <stdio.h>

void e_avg(int a[], int n);
void o_avg(int a[], int n);

int main()
{
    int b[10], x, i;
    printf("enter size of array \n");
    scanf("%d", &x);
    for (i = 0; i < x; i++)
    {
        scanf("%d", &b[i]);
    }
    e_avg(b, x);
    printf("\n");
    o_avg(b, x);
    return 0;
}

void e_avg(int a[], int n)
{
    float avg;
    int i, e_sum = 0, c = 0;
    for (i = 0; i < n; i++)
    {
        if (a[i] % 2 == 0)
        {
            e_sum = e_sum + a[i];
            c++;
        }
    }
    avg = (float)e_sum / c;
    printf("avg of even numbers = %f \n", avg);
}

void o_avg(int a[], int n)
{
    int i, o_sum = 0, d = 0;
    float avg;
    for (i = 0; i < n; i++)
    {
        if (a[i] % 2 != 0)
        {
            o_sum = o_sum + a[i];
            d++;
        }
    }
    avg = (float)o_sum / d;
    printf("avg of odd numbers = %f", avg);
}
