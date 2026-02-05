/* Demonstrate Swith case example program */
#include <stdio.h>

int main()
{
    char grade;

    // Input grade from the user
    printf("Enter your grade (A, B, C, D, or F): ");
    scanf(" %c", &grade);

    // Evaluate grade using switch case statement
    switch (grade)
    {
    case 'A':
        printf("Excellent!\n");
        break;
    case 'B':
        printf("Good!\n");
        break;
    case 'C':
        printf("Average.\n");
        break;
    case 'D':
        printf("Needs improvement.\n");
        break;
    case 'F':
        printf("Failed.\n");
        break;
    default:
        printf("Invalid grade!\n");
    }

    return 0;
}
