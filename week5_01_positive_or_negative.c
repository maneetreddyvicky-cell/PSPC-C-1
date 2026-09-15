/* Sheet No. 36 - Write a C program to check whether the given number is +ve or not */
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    if (n < 0)
    {
        printf("%d is a negative number\n", n);
    }
    else if (n == 0)
    {
        printf("%d is neither negative nor positive\n", n);
    }
    else
    {
        printf("%d is positive number\n", n);
    }
    return 0;
}
