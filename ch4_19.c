/* wap to calculate the sum of series
1/10 + 2/10 + 3/10 + 4/10 + 5/10 */
#include <stdio.h>
int main()
{
    float i, n, sum = 0;
    printf("\nEnter last number of series ");
    scanf("%f", &n);

    for (i = 1; i <= n; i++)
    {
        printf("\n %f/10+", i);
        sum = sum + (i / 10);
    }
    printf("\n Sum of series is = %.2f", sum);
    return 0;
}