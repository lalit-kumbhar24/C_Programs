/* wap to accept base and height and calculate the area of triangle */

#include <stdio.h>

int main()
{
    int base, height;
    float area;

    printf("enter base of triangle: ");
    scanf("%d", &base);

    printf("enter height of triangle: ");
    scanf("%d", &height);

    area = 0.5 * base * height;
    printf("area of triangle is %f", area);

    return 0;
}