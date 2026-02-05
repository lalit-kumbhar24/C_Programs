/* wap to print the given number in reverse order using do while loop */
#include <stdio.h>
int main()
{
    int x, digit;

    printf("Enter any number: ");
    scanf("%d", &x);

    printf("\n Your number, in reversed order");

    do
    {
        digit = x % 10; // Extract the last digit
        printf(" %d", digit);
        x = x / 10; // Remove the last digit
    } while (x > 0);
    return 0;
}