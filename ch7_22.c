/* demonstrate 3 dimensional array */
#include <stdio.h>

int main()
{
    // Declare a 3D array with dimensions 2x3x4
    int a[2][3][4];

    // Initialize the 3D array with values
    int value = 1;
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            for (int k = 0; k < 4; k++)
            {
                a[i][j][k] = value;
                value++;
            }
        }
    }

    // Print the elements of the 3D array
    printf("Elements of the 3D array are:\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            for (int k = 0; k < 4; k++)
            {
                printf("a[%d][%d][%d] = %d\n", i, j, k, a[i][j][k]);
            }
        }
    }

    return 0;
}
