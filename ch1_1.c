/* Chapter 1 - Variables, Data types + Input/Output WAP to calculate perimeter of rectangle.
    Take sides, width and height from the user. */
#include <stdio.h>
#include <conio.h>
int main()
{
    int l, w, p = 0;

    printf("Enter length: ");
    scanf("%d", &l);
    printf("Enter width: ");
    scanf("%d", &w);
    p = 2 * (l + w);
    printf("Perimeter of rectangle is: %d", p);

    return 0;
}