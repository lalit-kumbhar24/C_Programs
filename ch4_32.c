/* wap to prime numbers from 1 to 10, but skip the number 5 - using continue statement */
#include <stdio.h>
int main()
{
    int x = 0;
    do
    {
        x++;
        if (x == 5) // the number 5 cant print
            continue;

        printf("\n%d\n", x);
    } while (x <= 10);
    return 0;
}