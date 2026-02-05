/* write a function that prints Namaste if user is Indian and Bonjour if the user is French*/
#include <stdio.h>
void namaste();
void bonjour();

int main()
{
    char ch;

    printf("enter f for french and i for indian: ");
    scanf("%c", &ch);

    if (ch == 'i')
    {
        namaste();
    }
    else
    {
        bonjour();
    }
    return 0;
}
void namaste()
{
    printf("Namaste\n");
}
void bonjour()
{
    printf("Bonjour\n");
}
