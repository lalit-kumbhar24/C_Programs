/* wap print the alphabet's A to Z and its ASCII value */
#include <stdio.h>

int main()
{
    char alphabet = 'A';

    printf("Alphabet   ASCII Value\n");
    while (alphabet <= 'Z')
    {
        printf("%c\t\t%d\n", alphabet, alphabet);
        alphabet++;
    }

    return 0;
}
