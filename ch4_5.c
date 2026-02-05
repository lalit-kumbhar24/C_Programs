/* wap the print the table of specific number- 2 or 3 */
#include <stdio.h>
int main()
{
    int x = 1, a = 2, b = 3;

    while (x <= 10)
    {
        printf("\n%d\t%d ", x * a, x * b);
        x++;
    }
    return 0;
}