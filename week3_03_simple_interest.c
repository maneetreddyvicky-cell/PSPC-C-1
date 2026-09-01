/* Sheet No. 22 - Write a C program to find Simple interest */
#include <stdio.h>

int main()
{
    float SI, r, t, p;
    scanf("%f%f%f", &r, &t, &p);
    SI = (p * r * t) * 0.01;
    printf("%f is the Simple interest\n", SI);
    return 0;
}
