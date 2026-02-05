/* wap find the smallest digit from the given number */
#include <stdio.h>
int main()
{
    int x, digit, t = 9;
    printf("enter the number");
    scanf("%d", &x);
    do
    {
        digit = x % 10; // extract last digit
        if (digit < t)
        {
            t = digit;
        }
        x = x / 10; // remove last digit
    } while (x > 0);
    printf("In this given number, the smallest digit is %d ", t);
    return 0;
}