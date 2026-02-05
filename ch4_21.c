/* 1*1/10 + 2*2/10 + 3*3/10 +......N */
#include <stdio.h>
int main()
{
    float t, b = 10, n, sum = 0;

    printf("Enter last number of series ");
    scanf("%f", &n);

    for (t = 1; t <= n; t++)
    {
        printf("\n %f/%f+", t * t, b);
        sum = sum + (t * t / b);
    }
    printf("\n Sum of series is = %f", sum);
    return 0;
}