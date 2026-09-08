/* Sheet No. 32 - Write a C program to use logical operator */
#include <stdio.h>

int main()
{
    int a, b, c;
    printf("Enter three numbers\n");
    scanf("%d %d %d", &a, &b, &c);
    printf("(%d > %d) && (%d > %d) = %d\n", a, b, a, c, (a > b) && (a > c));
    printf("(%d > %d) || (%d > %d) = %d\n", a, b, a, c, (a > b) || (a > c));
    printf("!(%d > %d) = %d\n", a, b, !(a > b));
    return 0;
}
