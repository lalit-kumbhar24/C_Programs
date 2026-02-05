/* wap perform logical operators operations */
/* In this program:

Logical AND (&&) is demonstrated with four combinations of operands, where the result is 1 if both operands are non-zero, otherwise 0.
Logical OR (||) is demonstrated with four combinations of operands, where the result is 1 if at least one operand is non-zero, otherwise 0.
Logical NOT (!) is demonstrated with two operand values, where it negates the value (converts 0 to 1 and 1 to 0). */
#include <stdio.h>

int main()
{
    // Logical AND (&&)
    printf("Logical AND (&&):\n");
    printf("(1 && 1) = %d\n", (1 && 1));
    printf("(1 && 0) = %d\n", (1 && 0));
    printf("(0 && 1) = %d\n", (0 && 1));
    printf("(0 && 0) = %d\n\n", (0 && 0));

    // Logical OR (||)
    printf("Logical OR (||):\n");
    printf("(1 || 1) = %d\n", (1 || 1));
    printf("(1 || 0) = %d\n", (1 || 0));
    printf("(0 || 1) = %d\n", (0 || 1));
    printf("(0 || 0) = %d\n\n", (0 || 0));

    // Logical NOT (!)
    printf("Logical NOT (!):\n");
    printf("!(1) = %d\n", !(1));
    printf("!(0) = %d\n", !(0));

    return 0;
}
