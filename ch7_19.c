/* wap to transpose the 3*3 matrix */
#include <stdio.h>

int main()
{
    int a[3][3], transpose[3][3];
    int r, c;

    // Input the matrix
    printf("Enter the elements of the 3x3 matrix:\n");
    for (r = 0; r < 3; r++)
    {
        for (c = 0; c < 3; c++)
        {
            scanf("%d", &a[r][c]);
        }
    }

    // Transpose the matrix
    for (r = 0; r < 3; r++)
    {
        for (c = 0; c < 3; c++)
        {
            transpose[c][r] = a[r][c];
        }
    }

    // Print the transposed matrix
    printf("The transposed matrix is:\n");
    for (r = 0; r < 3; r++)
    {
        for (c = 0; c < 3; c++)
        {
            printf("%d\t", transpose[r][c]);
        }
        printf("\n");
    }

    return 0;
}
