/*  chapter 8: String
    -a character array terminated by a '\0'(null character)
    -null character denotes string termination

    char name[] = {'S','H','R','A','D','H','A','\0'};
    char name[] = "SHRADHA"; //both are same

    -if print only character use ''& if print string use " "

    Create  a String firstName & lastName to store details of user & print all the characters using a loop
*/
#include <stdio.h>
void printString(char arr[]);

int main()
{
    char firstName[] = "Shradha";
    char lastName[] = "Khapra";

    printString(firstName);
    printString(lastName);

    return 0;
}
void printString(char arr[])
{
    for (int i = 0; arr[i] != '\0'; i++)
    {
        printf("%c", arr[i]);
    }
    printf("\n");
}