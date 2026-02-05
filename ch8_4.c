/* program to demonstrate strcpy function */
#include <stdio.h>
int main()
{
    char source[] = "LALIT";
    char target[] = "KUMBHAR";

    strcpy(target, source);

    printf("\nSource= %s", source);
    printf("\nTarget= %s", target);

    return 0;
}