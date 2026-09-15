/* Sheet No. 37 - Write a C program to check whether a person is eligible to vote or not */
#include <stdio.h>

int main()
{
    int age, eage; // eage is eligibility age.
    scanf("%d%d", &age, &eage);
    if (age >= eage)
    {
        printf("person with age %d is eligible to vote\n", age);
    }
    else
    {
        printf("person is not eligible to vote\n");
    }
    return 0;
}
