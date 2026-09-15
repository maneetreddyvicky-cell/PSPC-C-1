/* Sheet No. 44 - Write a C program to check whether given character alphabet is vowel or not */
#include <stdio.h>

int main()
{
    char n;
    scanf("%c", &n);
    switch (n)
    {
        case 'a':
            printf("%c is vowel\n", n);
            break;
        case 'e':
            printf("%c is vowel\n", n);
            break;
        case 'i':
            printf("%c is vowel\n", n);
            break;
        case 'o':
            printf("%c is vowel\n", n);
            break;
        case 'u':
            printf("%c is vowel\n", n);
            break;
        default:
            printf("%c is a consonant\n", n);
    }
    return 0;
}
