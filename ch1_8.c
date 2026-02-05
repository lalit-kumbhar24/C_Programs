/* Write a program to accept Emp.no and Basic salary for the employee.
   Calculate HRA as 10% of Basic Salary, and DA as 20% of Basic Salary
   and calculate the Gross Salary */

#include <stdio.h>
int main()
{
    int emp_no, basic_salary;
    float hra, da, gross_salary;

    printf("Enter Emp.no: ");
    scanf("%d", &emp_no);
    printf("Enter Basic salary: ");
    scanf("%d", &basic_salary);

    hra = basic_salary * 0.1;
    da = basic_salary * 0.2;
    gross_salary = basic_salary + hra + da;

    printf("HRA: %.2f\n", hra);
    printf("DA: %.2f\n", da);
    printf("Gross Salary: %.2f\n", gross_salary);
}