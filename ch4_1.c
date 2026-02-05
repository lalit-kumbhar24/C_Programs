/* Chapter 4: Loop Control Statements. wap print the number from 1 to 10 */
#include <stdio.h>
int main()
{
    int x = 1;
    while (x <= 10)
    {
        printf("\n%d", x);
        x++;
    }
    return 0;
}