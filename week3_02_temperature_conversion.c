/* Sheet No. 21 - Write a C program to convert temperature */
#include <stdio.h>

int main()
{
    float c, f;
    scanf("%f", &f);
    c = (f - 32) * (5.0 / 9.0);
    printf("temperature in Celsius scale = %f\n", c);
    return 0;
}
