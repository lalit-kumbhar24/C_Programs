/* wap to check the aplhabet is uppercase or lowercase using multiple if_else */

#include <stdio.h>

int main()
{
    char ch;

    // Input a character from the user
    printf("Enter a character: ");
    scanf(" %c", &ch);

    // Check if the character is uppercase or lowercase using multiple if...else statements
    if (ch >= 'A' && ch <= 'Z')
    {
        printf("%c is an uppercase alphabet.\n", ch);
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        printf("%c is a lowercase alphabet.\n", ch);
    }
    else
    {
        printf("%c is not an alphabet.\n", ch);
    }

    return 0;
}
