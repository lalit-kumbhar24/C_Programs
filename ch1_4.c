/* wap to accept radius and calculate the area of circle */
#include <stdio.h>
int main()
{
    int r;
    float area;

    printf("enter radius of circle: ");
    scanf("%d", &r);

    area = 3.14 * r * r;

    printf(" area of circle is %f\n", area);
    return 0;
}