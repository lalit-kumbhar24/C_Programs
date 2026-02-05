/* wap to demo for Goto statement */
#include <stdio.h>
int main()
{
    int roll_no;
accept:
    printf("Enter valid roll number\n");
    scanf("%d", &roll_no);

    if (roll_no > 50)
        goto accept;
    printf("Your valid roll number = %d\n", roll_no);
    return 0;
}