/* In an array of numbers, find how many times does a number 'x' occurs. */
#include <stdio.h>

#define MAX_SIZE 100 // Maximum size of the array

int main()
{
    int arr[MAX_SIZE];
    int n, i, x, count = 0;

    // Input the size of the array
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    // Input elements of the array
    printf("Enter elements of the array:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Input the number to search for
    printf("Enter the number to search for: ");
    scanf("%d", &x);

    // Count the occurrences of x in the array
    for (i = 0; i < n; i++)
    {
        if (arr[i] == x)
        {
            count++;
        }
    }
    // Print the count of occurrences
    printf("The number %d occurs %d times in the array.\n", x, count);

    return 0;
}
