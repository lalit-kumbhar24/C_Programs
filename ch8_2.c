/* program to demonstrate of a string */
#include <stdio.h>

int main()
{
    char name[] = "LALIT"; // Null-terminated string
    int i = 0;

    // Loop until the null character '\0' is encountered
    while (name[i] != '\0')
    {
        printf("%c", name[i]);
        i++;
    }

    return 0;
}
