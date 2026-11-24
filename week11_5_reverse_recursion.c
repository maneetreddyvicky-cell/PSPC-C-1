#include <stdio.h>

int reverse(int n)
{
    int rev = 0, rem;
    while (n != 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    return rev;
}

int main()
{
    int n, res;
    printf("enter number \n");
    scanf("%d", &n);
    res = reverse(n);
    printf("Reversed number = %d", res);
    return 0;
}
