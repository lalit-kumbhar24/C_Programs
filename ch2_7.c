/* program for ternary operator */
/*
The ternary operator in C is a concise way to write simple conditional expressions. It takes three operands: a condition, a value to return if the condition is true, and a value to return if the condition is false. Here's a simple C program demonstrating the ternary operator:
*/

#include <stdio.h>

int main()
{
    int a = 10;
    int b = 5;
    int max;

    // Ternary operator
    max = (a > b) ? a : b;

    printf("The maximum of %d and %d is: %d\n", a, b, max);

    return 0;
}
/*
In this program:

We have two integer variables a and b.
The ternary operator (a > b) ? a : b; checks if a is greater than b. If the condition is true, it returns a, otherwise it returns b.
The result of the ternary operation is assigned to the variable max.
Finally, we print the result which is the maximum of a and b.
*/
