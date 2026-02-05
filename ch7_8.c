/* wap to arrange elements of array in ascending order using 1D array */
#include <stdio.h>
int main()
{
    int num[10];
    int i, j, temp;

    for (i = 0; i < 10; i++)
    {
        printf("Enter number =");
        scanf("%d", &num[i]);
    }
    for (i = 0; i < 10; i++)
    {
        for (j = i + 1; j < 10; j++)
        {
            if (num[i] > num[j])
            {
                temp = num[i];
                num[i] = num[j];
                num[j] = temp;
            }
        }
    }
    for (i = 0; i < 10; i++)
    {
        printf("\n %d", num[i]);
    }

    return 0;
}