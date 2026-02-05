/* wap to print only even number in 1 to 20 - using continue statement */
#include <stdio.h>
int main()
{
    int x = 1;
    do
    {
        x++;
        if (x % 2 == 1) // the number 5 cant print
            continue;

        printf("%d\n", x);

    } while (x <= 20);
    return 0;
}
