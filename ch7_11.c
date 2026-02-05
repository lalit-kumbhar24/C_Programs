/* Write a program to insert an element at the end of an array. */
#include <stdio.h>

#define MAX_SIZE 100 // Maximum size of the array

int main()
{
    int arr[MAX_SIZE];
    int n, i, newElement;

    // Input the size of the array
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    // Input elements of the array
    printf("Enter elements of the array:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Input the new element to insert
    printf("Enter the new element to insert: ");
    scanf("%d", &newElement);

    // Insert the new element at the end of the array
    arr[n] = newElement;

    // Increment the size of the array
    n++;

    // Print the updated array
    printf("Array after insertion:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
