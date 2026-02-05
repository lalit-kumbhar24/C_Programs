/* ex.2 function without argument and with return value. ch5_6.c to ch5_7.c*/
/* program to calculate the area of square */
#include <stdio.h>
int sum(); // function declaration / prototype
int main()
{
    float area;
    area = sum(); // function call
    printf("Area of square: %f\n", area);
    return 0;
}
int sum() // function definition
{
    float side;
    printf("enter the length of the square: ");
    scanf("%f", &side);
    return side * side;
}