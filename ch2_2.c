/* program for arithmetic instruction */
#include <stdio.h>

int main()
{
    // Variables declaration and initialization
    int a = 10, b = 5;
    int addition, subtraction, multiplication, division, modulus;

    // Arithmetic operations
    addition = a + b;
    subtraction = a - b;
    multiplication = a * b;
    division = a / b;
    modulus = a % b;

    // Output the results
    printf("Addition: %d + %d = %d\n", a, b, addition);
    printf("Subtraction: %d - %d = %d\n", a, b, subtraction);
    printf("Multiplication: %d * %d = %d\n", a, b, multiplication);
    printf("Division: %d / %d = %d\n", a, b, division);
    printf("Modulus: %d %% %d = %d\n", a, b, modulus);

    return 0;
}
