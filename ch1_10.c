#include <stdio.h>

int main()
{
    double distance_km;
    double distance_m, distance_cm, distance_inches, distance_feet;

    // Input distance in kilometers
    printf("Enter the distance between two cities in kilometers: ");
    scanf("%lf", &distance_km);

    // Convert kilometers to meters, centimeters, inches, and feet
    distance_m = distance_km * 1000;
    distance_cm = distance_km * 1000 * 100;
    distance_inches = distance_km * 1000 * 100 / 2.54;
    distance_feet = distance_inches / 12;

    // Output the converted distances
    printf("Distance in meters: %.2lf m\n", distance_m);
    printf("Distance in centimeters: %.2lf cm\n", distance_cm);
    printf("Distance in inches: %.2lf inches\n", distance_inches);
    printf("Distance in feet: %.2lf feet\n", distance_feet);

    return 0;
}
