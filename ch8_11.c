/* copy on string to another without using function */

#include <stdio.h>

int main()
{
    char source[100], destination[100]; // Arrays to store the source and destination strings
    int i = 0;

    // Read the source string from the user
    printf("Enter a string: ");
    fgets(source, sizeof(source), stdin); // Using fgets to allow spaces in the input

    // Copy each character from source to destination
    while (source[i] != '\0') // Continue copying until the null character is encountered
    {
        destination[i] = source[i]; // Copy each character
        i++;
    }

    // Null-terminate the destination string
    destination[i] = '\0';

    // Print the copied string
    printf("The copied string is: %s", destination);

    return 0;
}
