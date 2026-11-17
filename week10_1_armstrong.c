#include <stdio.h>
#include <math.h>

int Amstrong(int n);

int main()
{
    int x;
    printf("enter a number \n");
    scanf("%d", &x);
    if (Amstrong(x) == 1)
        printf("%d is amstrong number", x);
    else
        printf("%d is not an amstrong number", x);
    return 0;
}

int Amstrong(int n)
{
    int sum = 0, rem, c = 0, y = n, k = n;
    while (n != 0)
    {
        n = n / 10;
        c++;
    }
    while (y != 0)
    {
        rem = y % 10;
        sum = sum + (int)round(pow(rem, c));
        y = y / 10;
    }
    if (sum == k)
        return 1;
    else
        return -1;
}
