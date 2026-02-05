/* check the string is palindrome or not */
#include <stdio.h>
#include <string.h>
#include <ctype.h> // For case-insensitive comparison

int main()
{
    char str[100], reverse[100];
    int length, i, j;

    // Read the string from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Using fgets to allow spaces

    // Remove newline character if present
    str[strcspn(str, "\n")] = '\0';

    // Get the length of the string
    length = strlen(str);

    // Reverse the string manually
    j = 0;
    for (i = length - 1; i >= 0; i--)
    {
        reverse[j] = tolower(str[i]); // Store the characters in reverse, converting to lowercase
        j++;
    }
    reverse[j] = '\0'; // Null-terminate the reversed string

    // Compare the original string with the reversed string (case-insensitive)
    for (i = 0; i < length; i++)
    {
        if (tolower(str[i]) != reverse[i]) // Case-insensitive comparison
        {
            printf("The string is not a palindrome.\n");
            return 0; // Exit the program if not a palindrome
        }
    }

    // If the loop completes without returning, the string is a palindrome
    printf("The string is a palindrome.\n");

    return 0;
}
