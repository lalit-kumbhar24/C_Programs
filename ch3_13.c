/* wap to find the large number from had given two number using conditional operator */
#include <stdio.h>
int main()
{
    int n1, n2;
    printf("Enter first number:");
    scanf("%d", &n1);
    printf("Enter second number:");
    scanf("%d", &n2);
    n1 > n2 ? printf(" %d, is large", n1) : printf(" %d is large", n2);
    return 0;
}