#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    fp = fopen("file.txt", "r");
    if (fp == NULL)
    {
        printf("file cannot be opened ");
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF)
        printf("%c", ch);
    fclose(fp);
    return 0;
}
