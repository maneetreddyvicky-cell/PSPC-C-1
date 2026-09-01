/* Sheet No. 24 - Write a C program to calculate Company Bonus on Salary and gross salary */
#include <stdio.h>

int main()
{
    float Salary, Bonus, hra, dra, gross;
    scanf("%f", &Salary);
    Bonus = 0.1 * Salary;
    hra = Salary * 0.2;
    dra = Salary * 0.1;
    gross = Bonus + hra + dra + Salary;
    printf("Gross is %f\n", gross);
    printf("Bonus is %f\n", Bonus);
    return 0;
}
