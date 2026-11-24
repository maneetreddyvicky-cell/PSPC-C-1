#include <stdio.h>

int factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}

int main()
{
    int n, res;
    printf("enter number \n");
    scanf("%d", &n);
    if (n < 0)
    {
        printf("factorial is not defined");
    }
    else
    {
        res = factorial(n);
        printf("factorial of %d is %d", n, res);
    }
    return 0;
}
