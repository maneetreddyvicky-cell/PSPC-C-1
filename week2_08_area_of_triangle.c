/* Sheet No. 19 - Write a C program to find area of triangle */
#include <stdio.h>

int main()
{
    int b, h;
    float area;
    scanf("%d%d", &b, &h);
    area = 0.5 * h * b;
    printf("%f is the area of triangle\n", area);
    return 0;
}
