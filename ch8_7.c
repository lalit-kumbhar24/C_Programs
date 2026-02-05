/* demonstrates converting a string to uppercase, lowercase, and reversing it: */
#include <stdio.h>
#include <string.h>
#include <ctype.h> // For toupper and tolower

void toUpperCase(char str[])
{
    for (int i = 0; str[i] != '\0'; i++)
    {
        str[i] = toupper(str[i]);
    }
}

void toLowerCase(char str[])
{
    for (int i = 0; str[i] != '\0'; i++)
    {
        str[i] = tolower(str[i]);
    }
}

void reverseString(char str[])
{
    int length = strlen(str);
    for (int i = 0; i < length / 2; i++)
    {
        char temp = str[i];
        str[i] = str[length - i - 1];
        str[length - i - 1] = temp;
    }
}

int main()
{
    char str[] = "lalit";
    char upperStr[100], lowerStr[100], reversedStr[100];

    // Copy original string for transformations
    strcpy(upperStr, str);
    strcpy(lowerStr, str);
    strcpy(reversedStr, str);

    // Convert to uppercase
    toUpperCase(upperStr);
    printf("\nString in Uppercase = %s", upperStr);

    // Convert to lowercase
    toLowerCase(lowerStr);
    printf("\nString in Lowercase = %s", lowerStr);

    // Reverse the string
    reverseString(reversedStr);
    printf("\nString in Reverse = %s\n", reversedStr);

    return 0;
}
