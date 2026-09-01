/* Sheet No. 23 - Write a C program to find Compound Interest */
#include <stdio.h>
#include <math.h>

int main()
{
    float P, r, n, t, CI;
    scanf("%f %f %f %f", &P, &t, &r, &n);
    CI = P * pow(1 + r / n, n * t) - P;
    printf("%f is the Compound Interest\n", CI);
    return 0;
}
