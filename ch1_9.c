/* Write a program to accept a temperature fo a city in Fahrenheit degrees and
   convert in into centigrade degree */

#include <stdio.h>
int main()
{
    float fahr, celsius;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahr);
    celsius = (fahr - 32) * 5 / 9;
    printf("Temperature in Celsius: %f\n", celsius);
    return 0;
}