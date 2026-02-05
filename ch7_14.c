/* wap to demonstrate 2d array */
#include <stdio.h>

#define ROWS 3
#define COLS 3

int main()
{
    int matrix[ROWS][COLS];
    int i, j;

    // Input values into the 2D array
    printf("Enter %d elements for a %dx%d matrix:\n", ROWS * COLS, ROWS, COLS);
    for (i = 0; i < ROWS; i++)
    {
        for (j = 0; j < COLS; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Display the matrix
    printf("The matrix you entered is:\n");
    for (i = 0; i < ROWS; i++)
    {
        for (j = 0; j < COLS; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
