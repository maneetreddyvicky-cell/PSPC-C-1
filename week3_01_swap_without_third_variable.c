/* Sheet No. 20 - Write a C program to swap two numbers without using third variable */
#include <stdio.h>

int main()
{
    int a, b;
    scanf("%d%d", &a, &b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("%d is value of a and %d is value of b\n", a, b);
    return 0;
}
