/* ex.2 function with argument and without return value. ch5_4.c to ch5_5.c*/
#include <stdio.h>
void average(int, int, int, int, int);
int main()
{
    int a, b, c, d, e;

    printf("enter five numbers: ");
    scanf("%d%d%d%d%d", &a, &b, &c, &d, &e);
    average(a, b, c, d, e);
    return 0;
}
void average(int a, int b, int c, int d, int e)
{
    float avg;
    avg = (a + b + c + d + e) / 5;
    printf("The average of given number: %f\n", avg);
}
