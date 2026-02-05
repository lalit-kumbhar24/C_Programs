/* wap to find the largest and smallest number using 1D array */
#include <stdio.h>
int main()
{
    int arr[10];
    int i, large, small;

    for (i = 0; i < 10; i++)
    {
        printf("Enter number =");
        scanf("%d", &arr[i]);
    }
    large = arr[0];
    small = arr[0];

    printf("\n\nyour entered numbers: ");
    for (i = 0; i < 10; i++)
    {
        printf("\n%d", arr[i]);
        if (arr[i] > large)
            large = arr[i];

        if (arr[i] < small)
            small = arr[i];
    }
    printf("\nLargest number is: %d", large);
    printf("\nSmallest number is: %d", small);

    return 0;
}