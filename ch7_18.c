/* wap to print only diagonal elements in the given 3*3 matrix */
#include <stdio.h>
int main()
{
    int a[3][3];
    int r, c;
    printf("Enter the elements of the matrix\n");
    for (r = 0; r < 3; r++)
    {
        for (c = 0; c < 3; c++)
        {
            scanf("%d", &a[r][c]);
        }
    }
    printf("The diagonal elements of the matrix are\n");
    for (r = 0; r < 3; r++)
    {
        for (c = 0; c < 3; c++)
        {
            if (r == c)
            {
                printf("%d\t", a[r][c]);
            }
            printf("\n");
        }
    }
    return 0;
}