// C Program to demonstrate the use of array
#include <stdio.h>

int main()
{

    int arr[5] = {10, 20, 30, 40, 50}; // array declaration and initialization

    arr[2] = 100; // modifying element at index 2

    printf("Elements in Array: ");
    for (int i = 0; i < 5; i++) // traversing array using for loop
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
