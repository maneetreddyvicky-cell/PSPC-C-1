/* Sheet No. 33 - Write a C program to demonstrate short hand assignment operator with arithmetic operator */
#include <stdio.h>

int main()
{
    int a, b;
    printf("Enter a & b values:\n");
    scanf("%d %d", &a, &b);
    printf("%d += %d = ", a, b);
    printf("%d\n", a += b);
    printf("%d -= %d = ", a, b);
    printf("%d\n", a -= b);
    printf("%d *= %d = ", a, b);
    printf("%d\n", a *= b);
    printf("%d /= %d = ", a, b);
    printf("%d\n", a /= b);
    printf("%d %%= %d = ", a, b);
    printf("%d\n", a %= b);
    return 0;
}
