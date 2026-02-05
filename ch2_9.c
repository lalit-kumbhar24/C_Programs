/*  Write a program to print the smallest number of two. */
#include <stdio.h>

int main()
{
    float num1, num2;

    // Input two numbers from the user
    printf("Enter the first number: ");
    scanf("%f", &num1);
    printf("Enter the second number: ");
    scanf("%f", &num2);

    // Check which number is smaller
    float smallest = (num1 < num2) ? num1 : num2;

    // Print the smallest number
    printf("The smallest number is: %.2f\n", smallest);

    return 0;
}
/*
This program prompts the user to input two numbers,
then uses the conditional operator ? : to determine which of the two numbers is smaller.
Finally, it prints the smallest number.
*/