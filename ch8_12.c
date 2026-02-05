/* wap to count the number of vowels / consonant in the string */
#include <stdio.h>
#include <ctype.h> // To use the tolower function

int main()
{
    char str[100];
    int vowels = 0, consonants = 0;

    // Read the string from the user
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // Using fgets to read a string with spaces

    // Loop through each character in the string
    for (int i = 0; str[i] != '\0'; i++)
    {
        char ch = tolower(str[i]); // Convert character to lowercase for case-insensitive comparison

        // Check if the character is a vowel
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        {
            vowels++;
        }
        // Check if the character is a consonant (and alphabetic)
        else if ((ch >= 'a' && ch <= 'z'))
        {
            consonants++;
        }
    }
    printf("Number of vowels: %d\n", vowels);
    printf("Number of consonants: %d\n", consonants);

    return 0;
}
