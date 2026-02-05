#include <stdio.h>
#include <string.h>

int main()
{
    char str1[50];
    char str2[50];

    printf("Enter the first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter the second string: ");
    fgets(str2, sizeof(str2), stdin);

    // Compare the two strings
    int result = strcmp(str1, str2);

    // Print the result of comparison
    if (result == 0)
    {
        printf("\nThe strings are equal.");
    }
    else if (result < 0)
    {
        printf("\nThe first string is less than the second string.");
    }
    else
    {
        printf("\nThe first string is greater than the second string.");
    }

    return 0;
}
