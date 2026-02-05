/* program for pointer and array  */
#include <stdio.h>

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    int *ptr;
    int i;

    printf("Elements of the array using array notation:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]); // Accessing elements using array notation
    }

    ptr = &arr[0];

    printf("\n\nElements of the array using pointer notation:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", *ptr); // Accessing elements using array notation
        ptr++;               // Incrementing the pointer by 1 to access the next element in the array
    }
    return 0;
}
