/* wap for relational operator*/
/* Certainly! Here's a C program demonstrating the use of relational operators:

```c
#include <stdio.h>

int main() {
    // Variables declaration and initialization
    int a = 10, b = 5;

    // Relational operators
    printf("%d > %d : %d\n", a, b, a > b);
    printf("%d < %d : %d\n", a, b, a < b);
    printf("%d >= %d : %d\n", a, b, a >= b);
    printf("%d <= %d : %d\n", a, b, a <= b);
    printf("%d == %d : %d\n", a, b, a == b);
    printf("%d != %d : %d\n", a, b, a != b);

    return 0;
}
In this program:

- We declare and initialize two integer variables `a` and `b`.
- We use relational operators such as `>`, `<`, `>=`, `<=`, `==`, and `!=` to compare the values of `a` and `b`.
- The result of each comparison is either `1` if the condition is true or `0` if the condition is false. These results are printed using `printf`. */
#include <stdio.h>

int main()
{
    // Variables declaration and initialization
    int a = 10, b = 5;

    // Relational operators
    printf("%d > %d : %d\n", a, b, a > b);
    printf("%d < %d : %d\n", a, b, a < b);
    printf("%d >= %d : %d\n", a, b, a >= b);
    printf("%d <= %d : %d\n", a, b, a <= b);
    printf("%d == %d : %d\n", a, b, a == b);
    printf("%d != %d : %d\n", a, b, a != b);

    return 0;
}
