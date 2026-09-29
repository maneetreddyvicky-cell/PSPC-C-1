/* Sheet No. 56 (Method 2) - Write a C program to read a string char-by-char and print on the screen */
#include <stdio.h>

int main()
{
    char st[100];
    int i, n;
    scanf("%d", &n);
    getchar();
    for (i = 0; i < n; i++)
    {
        scanf("%c", &st[i]);
    }
    st[i] = '\0';
    for (i = 0; st[i] != '\0'; i++)
    {
        printf("%c", st[i]);
    }
    printf("\n");
    return 0;
}
