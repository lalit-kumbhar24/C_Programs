/* Write a program swap the number of the two variable, without using the third variable */

#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);
    // for understanding a=10,b=20;
    a = a + b; // a=10+20 a=30;
    b = a - b; // b=30-20 =10 b=10;
    a = a - b; // a=30-10 =20 a=20;

    printf("After Swapping\n");
    printf("the first number is %d\n", a);
    printf("the second number is %d", b);
}