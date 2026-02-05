/* program to demonstrate strlen function */
#include <stdio.h>
#include <string.h>

int main()
{
    char name[50];
    int length;

    printf("Enter your name: ");
    // Use fgets to allow spaces in the input and prevent overflow
    fgets(name, sizeof(name), stdin);

    // Calculate the length of the name
    length = strlen(name);

    printf("\nYour name length is %d characters.\n", length);

    return 0;
}
