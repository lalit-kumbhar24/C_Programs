/* wap to create a matrix 5*2 its data should roll number and fees,
you create a code for addition of only fees column */
#include <stdio.h>

int main()
{
    int a[5][2];
    int r, c, add = 0;

    // Input roll numbers and fees
    printf("Enter roll numbers and fees:\n");
    for (r = 0; r < 5; r++)
    {
        for (c = 0; c < 2; c++)
        {
            scanf("%d", &a[r][c]);
        }
    }

    // Print matrix
    printf("\n\tRoll No. Fees\n");
    for (r = 0; r < 5; r++)
    {
        for (c = 0; c < 2; c++)
        {
            printf("\t %d", a[r][c]);
            if (c == 1)
            {
                add = add + a[r][c]; // Calculate sum of fees
            }
        }
        printf("\n");
    }

    // Print sum of fees
    printf("\nSum of fees = %d\n", add);

    return 0;
}
