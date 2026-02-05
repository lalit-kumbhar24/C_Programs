/* Write a program to print the average of 3 numbers */
#include <stdio.h>

int main()
{
    float num1, num2, num3;
    float average;

    // Input three numbers from the user
    printf("Enter three numbers: ");
    scanf("%f %f %f", &num1, &num2, &num3);

    // Calculate the average
    average = (num1 + num2 + num3) / 3.0;

    // Display the average
    printf("The average of %.2f, %.2f, and %.2f is %.2f\n", num1, num2, num3, average);

    return 0;
}
