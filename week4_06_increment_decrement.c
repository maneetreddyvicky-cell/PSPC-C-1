/* Sheet No. 35 - Write a C program to demonstrate increment/decrement operator */
#include <stdio.h>

int main()
{
    int a, a1;
    printf("Enter one value:\n");
    scanf("%d", &a);
    a1 = a;
    printf("%d++ = %d\n", a1, a++);
    a = a1;
    printf("++%d = %d\n", a1, ++a);
    a = a1;
    printf("%d-- = %d\n", a1, a--);
    a = a1;
    printf("--%d = %d\n", a1, --a);
    return 0;
}
