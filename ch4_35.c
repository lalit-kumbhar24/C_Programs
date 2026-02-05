/* wap for enter the number between 10 to 20 only using goto statement */
#include <stdio.h>
int main()
{
    int num;
accept:
    printf("Enter numbers between 10 and 20 ");
    scanf("%d", &num);

    if (num > 20)
        goto accept;

    printf("numbers between 10 and 20: number is  %d", num);
    return 0;
}