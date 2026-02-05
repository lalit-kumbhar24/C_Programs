/* wap to count number of character in a string without using function */
#include <stdio.h>

int main()
{
    char str[100]; // To store the input string
    int count = 0; // To keep track of the character count

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Read input string

    // Loop through the string until we encounter the null character '\0'
    while (str[count] != '\0')
    {
        // Check for the newline character (fgets includes it)
        if (str[count] == '\n')
        {
            break;
        }
        count++;
    }

    printf("The number of characters in the string is: %d\n", count);

    return 0;
}
