/* wap to check the number is divisible ny 5 & 7 or not */
#include <stdio.h>

int main()
{
    int num;

    // Input a number from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    // Check if the number is divisible by both 5 and 7
    if (num % 5 == 0)
    {
        if (num % 7 == 0)
        {
            printf("%d is divisible by both 5 and 7.\n", num);
        }
        else
        {
            printf("%d is divisible by 5 but not by 7.\n", num);
        }
    }
    else
    {
        printf("%d is not divisible by 5.\n", num);
    }

    return 0;
}
