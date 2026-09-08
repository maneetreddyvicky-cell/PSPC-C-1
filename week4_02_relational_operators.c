/* Sheet No. 31 - Write a C program to use Relational operator */
#include <stdio.h>

int main()
{
    int a, b;
    printf("Enter two numbers");
    scanf("%d %d", &a, &b);
    printf("%d > %d = %d\n", a, b, a > b);
    printf("%d < %d = %d\n", a, b, a < b);
    printf("%d <= %d = %d\n", a, b, a <= b);
    printf("%d >= %d = %d\n", a, b, a >= b);
    printf("%d == %d = %d\n", a, b, a == b);
    printf("the result is in 0's and 1's\n");
    return 0;
}
