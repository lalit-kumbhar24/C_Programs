/* Write a program a four digit number is input through keyboard,
   write a program to calculate sum of first and last digit */

#include <stdio.h>
int main()
{
    int num = 0;
    int f_digit, l_digit;
    int sum;

    printf("Enter a four digit number: ");
    scanf("%d", &num);

    f_digit = num / 1000;
    l_digit = num % 10;
    sum = (f_digit + l_digit);

    printf("First digit: %d\n", f_digit);
    printf("Last digit: %d\n", l_digit);
    printf("Sum of fist and last digit is: %d\n", sum);
    return 0;
}