/* wap print list of only even and odd number from 1 to 50 */
#include <stdio.h>

int main()
{
    int num = 1;

    printf("Even numbers from 1 to 50:\n");
    while (num <= 50)
    {
        if (num % 2 == 0)
        {
            printf("%d ", num);
        }
        num++;
    }

    num = 1; // Reset num for printing odd numbers

    printf("\nOdd numbers from 1 to 50:\n");
    while (num <= 50)
    {
        if (num % 2 != 0)
        {
            printf("%d ", num);
        }
        num++;
    }
    return 0;
}
