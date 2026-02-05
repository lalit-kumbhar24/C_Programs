// C Program to illustrate the use of 1D array
#include <stdio.h>

int main()
{

    // 1d array declaration
    int arr[5];

    // 1d array initialization using for loop
    for (int i = 0; i < 5; i++)
    {
        arr[i] = i * i - 2 * i + 1; // first multiplication second subtraction and third addition
    }

    printf("Elements of Array: ");
    // printing 1d array by traversing using for loop
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
/*

The formula i * i - 2 * i + 1 generates the following values for the first 5 elements:
Element 0: (0 \cdot 0 - 2 \cdot 0 + 1 = 1)
Element 1: (1 \cdot 1 - 2 \cdot 1 + 1 = 0)
Element 2: (2 \cdot 2 - 2 \cdot 2 + 1 = 1)
Element 3: (3 \cdot 3 - 2 \cdot 3 + 1 = 4)
Element 4: (4 \cdot 4 - 2 \cdot 4 + 1 = 9)

*/