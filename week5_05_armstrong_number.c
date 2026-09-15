/* Sheet No. 41 - Write a C program to check whether it is an armstrong no or not */
#include <stdio.h>
#include <math.h>

int main()
{
    int n, sum = 0, n1, c = 0, s, n2, i;
    scanf("%d", &n);
    n1 = n;
    n2 = n;
    for (i = 1; n > 0; i++)
    {
        n = n / 10;
        c++;
    }
    for (i = 1; n1 > 0; i++)
    {
        s = n1 % 10;
        n1 = n1 / 10;
        sum = sum + (int)round(pow(s, c));
    }
    if (sum == n2)
        printf("%d is an armstrong number\n", n2);
    else
        printf("%d is not an armstrong number\n", n2);
    return 0;
}
