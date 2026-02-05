/* wap to check the given alphabet is wovel or consonant using switch case or conditional operator  */
#include <stdio.h>

int main()
{
    char ch;

    // Input a character from the user
    printf("Enter a character: ");
    scanf(" %c", &ch);

    // Convert the character to lowercase for simplicity
    ch = tolower(ch);

    // Check if the character is a vowel or a consonant using switch case statement
    switch (ch)
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
        printf("%c is a vowel.\n", ch);
        break;
    default:
        printf("%c is a consonant.\n", ch);
    }

    return 0;
}
/*

#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;

    // Input a character from the user
    printf("Enter a character: ");
    scanf(" %c", &ch);

    // Convert the character to lowercase for simplicity
    ch = tolower(ch);

    // Check if the character is a vowel or a consonant using a conditional operator
    printf("%c is %s.\n", ch, (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') ? "a vowel" : "a consonant");

    return 0;
}


*/