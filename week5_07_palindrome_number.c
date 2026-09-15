/* Sheet No. 43 - Write a C program to check whether it is palindrome or not */
#include <stdio.h>

int main()
{
    int rev = 0, n, n1, i, r;
    scanf("%d", &n);
    n1 = n;
    for (i = 0; n > 0; i++)
    {
        r = n % 10;
        n = n / 10;
        rev = rev * 10 + r;
    }
    if (rev == n1)
        printf("%d is a palindrome no\n", n1);
    else
        printf("%d is not a palindrome no\n", n1);
    return 0;
}
