/* Sheet No. 58 - Write a C program to perform copying string function */
#include <stdio.h>

int main()
{
    int i;
    char st1[10], st2[10];
    puts("Enter String");
    fgets(st1, sizeof(st1), stdin);
    for (i = 0; st1[i] != '\0'; i++)
    {
        st2[i] = st1[i];
    }
    st2[i] = '\0';
    printf("%s", st2);
    return 0;
}
