/* Sheet No. 34 - Write a C program to print greatest of 3 numbers using conditional operator */
#include <stdio.h>

int main()
{
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);
    (a > b) ? ((a > c) ? printf("a is greatest\n") : printf("c is greatest\n"))
            : ((b > c) ? printf("b is greatest\n") : printf("c is greatest\n"));
    return 0;
}
