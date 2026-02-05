/* in a company an employee is paid as under
if his basic salary is less than Rs. 1500/- then HRA = 10% and DA = 90% of basic salary.
If his basic salary is either equal to above Rs 1500/- and DA=98% wap to calculate HRA and DA and Gross Salary
*/
#include <stdio.h>
int main()
{
    int basic_salary;
    float hra, da, gross_salary;

    printf("Enter basic salary: ");
    scanf("%d", &basic_salary);
    if (basic_salary <= 1500)
    {
        hra = 0.1 * basic_salary;
        da = 0.9 * basic_salary;
        gross_salary = basic_salary + hra + da;
        printf("HRA: %.2f\n", hra); // 0.2f means 2 zero after main value
        printf("DA: %.2f\n", da);
        printf("Gross salary: %.2f\n", gross_salary);
    }
    else
    {
        hra = 500;
        da = 0.98 * basic_salary;
        gross_salary = basic_salary + hra + da;
        printf("HRA: %.2f\n", hra);
        printf("DA: %.2f\n", da);
        printf("Gross salary: %.2f\n", gross_salary);
    }
    return 0;
}