/* Sheet No. 61 - Write a C program to use strupr and strlwr */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

#ifndef _WIN32
char *strlwr(char *s)
{
    for (int i = 0; s[i] != '\0'; i++)
        s[i] = (char)tolower((unsigned char)s[i]);
    return s;
}

char *strupr(char *s)
{
    for (int i = 0; s[i] != '\0'; i++)
        s[i] = (char)toupper((unsigned char)s[i]);
    return s;
}
#endif

int main()
{
    char st[10] = "CBIT it";
    char *stlwr, *stupr;
    printf("%s\n", st);
    printf("Lower case:\n");
    stlwr = strlwr(st);
    printf("%s\n", stlwr);
    printf("upper case:\n");
    stupr = strupr(st);
    printf("%s\n", stupr);
    return 0;
}
