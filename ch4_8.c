/* wap calculate factorial of given number */
#include <stdio.h>
int main()
{
    int x, fact = 1;
    printf("Enter any number");
    scanf("%d", &x);
    while (x > 0)
    {
        fact = fact * x;
        x--;
    }
    printf("Fact %d", fact);
    return 0;
}