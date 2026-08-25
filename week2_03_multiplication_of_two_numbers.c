/* Sheet No. 14 - Write a C program to perform multiplication */
#include <stdio.h>

int main()
{
    int a, b, c;
    printf("Enter two numbers\n");
    scanf("%d%d", &a, &b);
    c = a * b;
    printf("Multiplication of %d and %d = %d\n", a, b, c);
    return 0;
}
