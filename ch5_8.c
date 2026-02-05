/* ex.1 function with argument and with return value. ch5_8.c to ch5_9.c */
#include <stdio.h>

int sum(int, int);
int main()
{
    int a, b, result;
    printf("enter two numbers:");
    scanf("%d%d", &a, &b);
    result = sum(a, b);
    printf("sum is: %d \n", result);
    return 0;
}
int sum(int a, int b)
{
    return a + b;
}