/* wap to ckeck the given year is leap or not leap year */
#include <stdio.h>
int main()
{
    int year;
    printf("Enter year ");
    scanf("%d", &year);

    if (year % 4 == 0)
    {
        printf("year is leap");
    }
    else
    {
        printf("year is not leap");
    }
    return 0;
}