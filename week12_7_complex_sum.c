#include <stdio.h>

typedef struct
{
    int real;
    int img;
} complex;

complex sum(complex n1, complex n2)
{
    complex n3;
    n3.real = n1.real + n2.real;
    n3.img = n1.img + n2.img;
    return n3;
}

int main()
{
    complex a, b, c;
    scanf("%d%d", &a.real, &a.img);
    scanf("%d%d", &b.real, &b.img);
    c = sum(a, b);
    printf("sum of two complex numbers= %d+i%d", c.real, c.img);
    return 0;
}
