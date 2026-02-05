/* wap a menu driven program which has following options & calculate the area of various shapes
C.circle
R.Rectangle
T.Triangle
X.Exit the program
*/
#include <stdio.h>
#include <math.h>

int main()
{
    char choice;
    float radius, length, width, base, height, area;

    // Display menu
    printf("Calculate area of:\n");
    printf("C. Circle\n");
    printf("R. Rectangle\n");
    printf("T. Triangle\n");
    printf("X. Exit the program\n");

    printf("Enter your choice (C/R/T/X): ");
    scanf("%c", &choice);

    // Perform calculations based on user's choice
    switch (choice)
    {
    case 'C':
        printf("Enter radius of circle: ");
        scanf("%f", &radius);
        area = 3.14159 * radius * radius;
        printf("Area of circle: %.2f\n", area);
        break;

    case 'R':
        printf("Enter length and width of rectangle: ");
        scanf("%f %f", &length, &width);
        area = length * width;
        printf("Area of rectangle: %.2f\n", area);
        break;

    case 'T':
        printf("Enter base and height of triangle: ");
        scanf("%f %f", &base, &height);
        area = 0.5 * base * height;
        printf("Area of triangle: %.2f\n", area);
        break;

    case 'X':
        exit(0);

    default:
        printf("Invalid choice!\n");
    }
    return 0;
}
