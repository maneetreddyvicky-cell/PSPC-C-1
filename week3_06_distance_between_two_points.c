/* Sheet No. 25 - Write a C program to find distance between points (x1, y1) and (x2, y2) */
#include <stdio.h>
#include <math.h>

int main()
{
    float x1, y1, x2, y2, s;
    scanf("%f%f%f%f", &x1, &y1, &x2, &y2);
    s = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    printf("%f is the distance between two points\n", s);
    return 0;
}
