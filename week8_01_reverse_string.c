/* Sheet No. 57 - Write a C program to read a string and print in reverse order */
#include <stdio.h>

int main()
{
    char st[100];
    int i, n = 0;
    scanf("%s", st);
    for (i = 0; st[i] != '\0'; i++)
    {
        n++;
    }
    for (i = n - 1; i >= 0; i--)
    {
        printf("%c", st[i]);
    }
    printf("\n");
    return 0;
}
