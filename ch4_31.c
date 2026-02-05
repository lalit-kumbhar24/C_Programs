/* wap to determine whether a number is prime or not using break and while loop */
#include <stdio.h>
int main()
{
    int num, i, prime = 1;
    printf("Enter a number = ");
    scanf("%d", &num);

    i = 2;

    while (i < num)
    {
        if (num % i == 0)
        {
            prime = 0;
            break;
        }
        else
        {
            prime = 1;
        }
        i++;
    }
    if (prime == 1)
        printf("\n Number is prime");
    else
        printf("\n Number is not prime");
    return 0;
}