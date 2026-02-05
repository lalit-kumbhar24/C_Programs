/* wap to the number is positive or negative */
#include <stdio.h>
int main()
{
    int x;
    printf("Enter any number: ");
    scanf("%d", &x);
    if (x > 0)
    {
        printf("Your number %d is positive", x);
    }
    else
    {
        printf("Your number %d is negative", x);
    }
    return 0;
}