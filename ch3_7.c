/* wap to check the number is positive or negative or zero using nested if_else */
#include <stdio.h>
int main()
{
    int x;
    printf("Enter the number: ");
    scanf("%d", &x);
    if (x == 0)
    {
        printf("Your number is zero");
    }
    else
    {
        if (x > 0)
        {
            printf("Your number is positive");
        }
        else
        {
            printf("Your number is negative");
        }
    }
    return 0;
}