/* wap to print the sum of digit's of given number */
#include <stdio.h>
int main()
{
    int x = 7485, digit, sum = 0;
    //  printf("Enter any number : ");
    //   scanf("%d", &x);

    do
    {
        digit = x % 10; // extract last digit
        sum = sum + digit;
        x = x / 10; // remove last digit

    } while (x > 0);
    printf("The sum of given number's of digit is %d", sum);

    return 0;
}