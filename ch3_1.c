/*Chapter 3: Conditional Statements. Demonstrate of if statement */
#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number is less than 10: ");
    scanf("%d", &num);

    if (num <= 10)
        printf("What an abedient servant you are");
    return 0;
}
