/* Sheet No. 40 - Write a C program to print sum and reverse of an integer */
#include <stdio.h>

int main()
{
    int sum = 0, reverse = 0, n, n1, i, r;
    scanf("%d", &n);
    n1 = n;
    for (i = 0; n > 0; i++)
    {
        r = n % 10;
        n = n / 10;
        reverse = reverse * 10 + r;
        sum = sum + r;
    }
    printf("%d is the reverse of the number %d\n", reverse, n1);
    printf("%d is the sum of the number %d\n", sum, n1);
    return 0;
}
