/* Take a number(n) from user and output its cube(n*n*n) */
#include <stdio.h>
int main()
{
    int a;
    int cube;

    printf("Enter a number: ");
    scanf("%d", &a);
    cube = a * a * a;
    printf("Cube of %d is %d", a, cube);

    return 0;
}