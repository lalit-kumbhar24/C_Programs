/* wap to find the large number from had given two number using conditional operator */
#include <stdio.h>
int main()
{
    int n1;
    printf("Enter number:");
    scanf("%d", &n1);

    n1 % 2 == 0 ? printf("%d is even number", n1) : printf("%d is odd number", n1);
    return 0;
}