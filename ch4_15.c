/* wap find the even digit from given number */
#include <stdio.h>
int main()
{
    int x, digit = 0;

    printf("enter the number");
    scanf("%d", &x);

    do
    {
        digit = x % 10; // extract last digit from number

        if (digit % 2 == 0)
        {
            printf("\n In this given number, the even digit is %d ", digit);
        }
        x = x / 10; // to remove last digit from number

    } while (x > 0);

    return 0;
}