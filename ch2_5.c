/* program for bitwise operator */
/* In this program:

Bitwise AND (&) performs a bitwise AND operation between the binary representations of a and b.
Bitwise OR (|) performs a bitwise OR operation between the binary representations of a and b.
Bitwise XOR (^) performs a bitwise XOR operation between the binary representations of a and b.
Bitwise NOT (~) performs a bitwise NOT operation on a and b, flipping all bits.
Left Shift (<<) shifts the bits of a to the left by one position.
Right Shift (>>) shifts the bits of a to the right by one position. */
#include <stdio.h>

int main()
{
    // Bitwise AND (&)
    int a = 5;               // 101
    int b = 3;               // 011
    int bitwise_and = a & b; // 001
    printf("Bitwise AND: %d & %d = %d\n", a, b, bitwise_and);

    // Bitwise OR (|)
    int bitwise_or = a | b; // 111
    printf("Bitwise OR: %d | %d = %d\n", a, b, bitwise_or);

    // Bitwise XOR (^)
    int bitwise_xor = a ^ b; // 110
    printf("Bitwise XOR: %d ^ %d = %d\n", a, b, bitwise_xor);

    // Bitwise NOT (~)
    int bitwise_not_a = ~a; // 11111111111111111111111111111010 (assuming 32-bit integers)
    int bitwise_not_b = ~b; // 11111111111111111111111111111100 (assuming 32-bit integers)
    printf("Bitwise NOT: ~%d = %d, ~%d = %d\n", a, bitwise_not_a, b, bitwise_not_b);

    // Left Shift (<<)
    int left_shift_a = a << 1; // 1010
    printf("Left Shift: %d << 1 = %d\n", a, left_shift_a);

    // Right Shift (>>)
    int right_shift_a = a >> 1; // 10
    printf("Right Shift: %d >> 1 = %d\n", a, right_shift_a);

    return 0;
}
