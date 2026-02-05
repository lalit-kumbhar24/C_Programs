#include <stdio.h>
#include <string.h>
/*

This program demonstrates the usage of
strcat(), strcpy(), strlen(), strcmp(), strstr(), strchr(), and strtok() functions,
covering various string operations like concatenation, copying, finding length, comparison, substring search, character search, and tokenization.

*/
int main()
{
    char str1[20] = "Hello";
    char str2[20] = "World";
    char buffer[40];
    char copiedStr[20];

    // Concatenating two strings
    strcat(buffer, str1);
    strcat(buffer, " ");
    strcat(buffer, str2);
    printf("Concatenated string: %s\n", buffer);

    // Copying a string
    strcpy(copiedStr, str1);
    printf("Copied string: %s\n", copiedStr);

    // Finding the length of a string
    int len = strlen(str1);
    printf("Length of '%s': %d\n", str1, len);

    // Comparing strings
    if (strcmp(str1, str2) == 0)
    {
        printf("%s and %s are equal.\n", str1, str2);
    }
    else
    {
        printf("%s and %s are not equal.\n", str1, str2);
    }

    // Finding substring
    char *subStr = strstr(buffer, "World");
    if (subStr != NULL)
    {
        printf("Substring 'World' found at index: %ld\n", subStr - buffer);
    }
    else
    {
        printf("Substring not found.\n");
    }

    // Finding character in string
    char *charPtr = strchr(str1, 'e');
    if (charPtr != NULL)
    {
        printf("Character 'e' found at index: %ld\n", charPtr - str1);
    }
    else
    {
        printf("Character not found.\n");
    }

    // Tokenizing a string
    char str[] = "This is a sample string";
    char *token = strtok(str, " ");
    printf("Tokens: ");
    while (token != NULL)
    {
        printf("%s ", token);
        token = strtok(NULL, " ");
    }
    printf("\n");

    return 0;
}
