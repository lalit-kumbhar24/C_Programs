#include <stdio.h>

int main()
{
    // Variables declaration and initialization
    int a = 5;
    int b = 3;

    // Assignment operator (=)
    int c;
    c = a + b;
    printf("c = %d\n", c); // Output: c = 8

    // Compound assignment operators (+=, -=, *=, /=, %=)
    int d = 10;
    d += 5;                    // Equivalent to: d = d + 5;
    printf("d += 5: %d\n", d); // Output: d += 5: 15

    int e = 10;
    e -= 3;                    // Equivalent to: e = e - 3;
    printf("e -= 3: %d\n", e); // Output: e -= 3: 7

    int f = 10;
    f *= 2;                    // Equivalent to: f = f * 2;
    printf("f *= 2: %d\n", f); // Output: f *= 2: 20

    int g = 10;
    g /= 2;                    // Equivalent to: g = g / 2;
    printf("g /= 2: %d\n", g); // Output: g /= 2: 5

    int h = 10;
    h %= 3;                     // Equivalent to: h = h % 3;
    printf("h %%= 3: %d\n", h); // Output: h %= 3: 1

    return 0;
}
/*
In this program:

We initialize variables a, b, d, e, f, g, and h.
We perform assignments using the assignment operator (=).
We perform compound assignments using compound assignment operators (+=, -=, *=, /=, %=). These operators perform the operation on the variable and then assign the result back to the variable.

*/
