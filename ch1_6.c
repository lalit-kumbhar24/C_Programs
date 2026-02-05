/* wap to calculate simple interest */
#include <stdio.h>
int main()
{
    float p, r, t, i;
    printf("enter amount ");
    scanf("%f", &p);

    printf("enter interest rate ");
    scanf("%f", &r);

    printf("enter period ");
    scanf("%f", &t);

    i = p * r * t / 100;
    printf("total interest %f\n", i);

    return 0;
}