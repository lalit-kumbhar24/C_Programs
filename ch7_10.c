#include <stdio.h>

int main()
{
    int arr[] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 12; // The number we want to find
    int i;
    int found = 0; // Flag to indicate if the number is found

    // Iterate through the array to find the target number
    for (i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            found = 1; // Set the flag to indicate the number is found
            break;     // Exit the loop since the number is found
        }
    }

    // Check if the number is found or not
    if (found)
    {
        printf("The number %d is found at index %d.\n", target, i);
    }
    else
    {
        printf("The number %d is not found in the array.\n", target);
    }

    return 0;
}
