/* Write a program swap the number of the two variable, using the third variable */

#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter the value of a: ");
    scanf("%d", &a);
    printf("Enter the value of b: ");
    scanf("%d", &b);

    c = a;
    a = b;
    b = c;

    printf("After Swapping \n");
    printf("The value of a is %d\n", a);
    printf("The value of b is %d\n", b);
    return 0;
}