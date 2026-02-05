/* wap print fibonacci series of first fifteen numbers */
#include <stdio.h>

int main()
{
    int n = 15;
    int a = 0, b = 1, c;
    int i = 1; // for counter

    printf("Fibonacci Series of first %d numbers:\n", n);

    while (i <= 15)
    {
        c = a + b;
        printf("%d ", c);
        a = b;
        b = c;
        i++;
    }
    return 0;
}
