/* wap to print the string in reverse order without using function */
#include <stdio.h>

int main()
{
    char str[100]; // Array to store the string
    int length = 0;

    // Read the string from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Using fgets to allow spaces in input

    // Calculate the length of the string
    while (str[length] != '\0')
    {
        if (str[length] == '\n') // Handle newline character from fgets
        {
            break;
        }
        length++;
    }

    // Print the string in reverse order
    printf("The string in reverse is: ");
    for (int i = length - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
    }

    printf("\n");

    return 0;
}
