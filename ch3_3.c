/* wap to find the large number from had given two numbers */
#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter a first number: ");
    scanf("%d", &a);
    printf("Enter b second number: ");
    scanf("%d", &b);

    if (a > b)
    {
        printf("%d is large number", a);
    }
    else
    {
        printf("%d is large number", b);
    }
    return 0;
}
