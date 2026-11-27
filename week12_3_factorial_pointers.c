#include <stdio.h>

int fact(int *n)
{
    if (*n == 0 || *n == 1)
        return 1;
    else
    {
        int m = *n - 1;
        return (*n) * fact(&m);
    }
}

int main()
{
    int n;
    printf("enter number \n");
    scanf("%d", &n);
    printf("factorial of %d is %d \n", n, fact(&n));
    return 0;
}
