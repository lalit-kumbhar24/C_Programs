#include <stdio.h>
/* wap find the odd digit from given number */
int main()
{
    long long num;

    // Input number from user
    printf("Enter a number: ");
    scanf("%lld", &num);

    printf("Odd digits in the number %lld are: ", num);

    // If the number is negative, convert it to positive
    if (num < 0)
        num = -num;

    do
    {
        // Extract the last digit
        int digit = num % 10;

        // Check if the digit is odd
        if (digit % 2 != 0)
        {
            printf("%d ", digit);
        }

        // Remove the last digit
        num /= 10;
    } while (num != 0);

    return 0;
}
