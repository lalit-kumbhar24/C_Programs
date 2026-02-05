/* Chapter 6: Pointer */
// C program to illustrate Pointers

//  '*' = address of operator
//  '&' = value of address operator
#include <stdio.h>
int main()
{
    int var = 20;
    int *ptr;

    ptr = &var; // take the address of var

    printf("Address of var variable: %p\n", ptr);
    printf("Value of *ptr variable: %d\n", *ptr); // take the value of the address stored in ptr
    return 0;
}