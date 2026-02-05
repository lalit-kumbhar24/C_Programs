/* wap the table of any given number */
#include <stdio.h>
int main()
{
    int x = 1, n;

    printf("Enter any number: ");
    scanf("%d", &n);
    while (x <= 10)
    {
        printf("\n%d", x * n);
        x++;
    }
    return 0;
}