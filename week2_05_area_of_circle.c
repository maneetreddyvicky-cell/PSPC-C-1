/* Sheet No. 16 - Write a C program to find area of circle */
#include <stdio.h>

int main()
{
    int r;
    float area;
    scanf("%d", &r);
    area = 3.14 * r * r;
    printf("%f is the area of circle\n", area);
    return 0;
}
