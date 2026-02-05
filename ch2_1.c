/* Chapter 2:Instructions & Operators. wap program for type declaration*/
/*
In C, type declaration refers to declaring the types of variables or functions.
Here's an example of how you can declare different types of variables in C:

In this program:

int declares an integer variable named integerVariable.
char declares a character variable named charVariable.
float declares a floating-point variable named floatVariable.
double declares a double precision floating-point variable named doubleVariable.
You can assign values to these variables and print them using printf with the appropriate format specifier

(%d for integers, %c for characters, %f for floats, %lf for doubles). */
#include <stdio.h>

int main()
{
    // Integer declaration
    int integerVariable;
    // Character declaration
    char charVariable;
    // Float declaration
    float floatVariable;
    // Double declaration
    double doubleVariable;

    // Assign values
    integerVariable = 10;
    charVariable = 'A';
    floatVariable = 3.14;
    doubleVariable = 3.141592;

    // Print values
    printf("Integer Variable: %d\n", integerVariable);
    printf("Character Variable: %c\n", charVariable);
    printf("Float Variable: %f\n", floatVariable);
    printf("Double Variable: %lf\n", doubleVariable);

    return 0;
}
