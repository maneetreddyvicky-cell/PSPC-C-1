/* Sheet No. 29 - Write a C program to convert given no of days to years, weeks and rest of days */
#include <stdio.h>

int main()
{
    int days, years, weeks, rod;
    printf("Enter no of days: ");
    scanf("%d", &days);
    years = days / 365;
    rod = days % 365;
    weeks = rod / 7;
    rod = rod % 7;
    printf("years %d weeks %d rod %d\n", years, weeks, rod);
    return 0;
}
