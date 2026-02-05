/* swap two variable using pointer in function call  */
#include <stdio.h>

void swap(int *a, int *b); // Function declaration

int main()
{
    int x = 10, y = 20;

    printf("Before swapping: x = %d, y = %d\n", x, y);

    swap(&x, &y); // Passing addresses of x and y to the swap function

    printf("After swapping: x = %d, y = %d\n", x, y);

    return 0;
}

// Function definition for swapping two integers
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
