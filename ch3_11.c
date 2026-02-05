/* wap find the large number grom given three number */
#include <stdio.h>

int main()
{
    float num1, num2, num3;
    float max;

    // Input three numbers from the user
    printf("Enter three numbers: ");
    scanf("%f %f %f", &num1, &num2, &num3);

    // Check which number is the greatest using multiple if...else statements
    if (num1 >= num2 && num1 >= num3)
    {
        max = num1;
    }
    else if (num2 >= num1 && num2 >= num3)
    {
        max = num2;
    }
    else
    {
        max = num3;
    }

    // Print the greatest number
    printf("The greatest number is: %.2f\n", max);

    return 0;
}
