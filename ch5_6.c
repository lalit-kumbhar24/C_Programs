/* ex.1 function without argument and with return value. ch5_6.c to ch5_7.c*/

#include <stdio.h>
int sum();
int main()
{
    int result;
    result = sum();
    printf("sum is: %d\n", result);
    return 0;
}
int sum()
{
    int a, b;
    printf("enter two numbers: ");
    scanf("%d%d", &a, &b);

    return a + b;
}
