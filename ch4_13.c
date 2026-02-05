/* wap to find the large digit from the given number */
#include <stdio.h>
int main()
{
    int x = 7851, digit, t = 0;
    do
    {
        digit = x % 10; // extract last digit
        if (digit > t)
        {
            t = digit;
        }
        x = x / 10; // to remove last digit
    } while (x > 0);
    printf("In this given number,the large digit is %d.", t);
    return 0;
}