/* Sheet No. 30 - Write a C program to use arithmetic operators */
#include <stdio.h>

int main()
{
    int a, b;
    float c;
    scanf("%d%d", &a, &b);
    printf("Addition of a and b is %d\n", a + b);
    printf("difference of a and b is %d\n", a - b);
    printf("multiplication of a and b is %d\n", a * b);
    c = (float)a / b;
    printf("Division of a and b is %f\n", c);
    printf("Modulus of a and b is %d\n", a % b);
    return 0;
}
