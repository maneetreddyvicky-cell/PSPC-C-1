/* Sheet No. 26 - Write a C program to find the angles of triangle for given length of sides */
#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, A, B, C;
    scanf("%f%f%f", &a, &b, &c);
    A = acos((b * b + c * c - a * a) / (2 * b * c)) * 180 * (7.0 / 22.0);
    B = acos((a * a + c * c - b * b) / (2 * a * c)) * 180 * (7.0 / 22.0);
    C = 180 - A - B;
    printf("%f, %f and %f are angles of triangle\n", A, B, C);
    return 0;
}
