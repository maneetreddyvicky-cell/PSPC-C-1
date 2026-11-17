#include <stdio.h>

int reverse(int n);

int main()
{
    int x;
    printf("enter a number \n");
    scanf("%d", &x);
    printf("Reverse of %d is %d", x, reverse(x));
    return 0;
}

int reverse(int n)
{
    int rem, sum = 0;
    while (n != 0)
    {
        rem = n % 10;
        sum = (sum * 10) + rem;
        n = n / 10;
    }
    return sum;
}
