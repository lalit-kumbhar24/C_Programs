/* swapping of two number using pointer variables*/
#include <stdio.h>
int main()
{
    int x = 100, y = 200, temp;
    int *p1, *p2;

    p1 = &x;
    p2 = &y;

    printf("before swapping\n");
    printf("x= %d, y= %d\n", *p1, *p2);

    temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    printf("after swapping\n");
    printf("x= %d, y= %d\n", *p1, *p2);

    return 0;
}