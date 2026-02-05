/* Chapter 5: Functions & Recursion */
/* program for function with no argument and no return value[void function]*/
/* Function to print hello */

/*
    1.function without argument and no return value[void function]  ch5_1.c to ch5_3.c
    2.function with argument and without return value.  ch5_4.c to ch5_5.c
    3.function without argument and with return value.  ch5_6.c to ch5_7.c
    4.function with argument and with return value.     ch5_8.c to ch5_9.c
*/
/*
#include <stdio.h>
// Here, "printHello" is a function name
// no any argument passed here
void printHello(); // function declaration/prototype
int main()
{
    {
        printHello(); // function call
        return 0;
    }
}
void printHello() // function definition
{
    printf("Hello! from function\n");
}
*/

/* Example with All Types in One Program */
#include <stdio.h>

// Function prototypes
void greet();
void printSum(int a, int b);
int getNumber();
int add(int a, int b);

int main()
{
    int number, sum;

    // Calling function with no parameters and no return value
    greet();

    // Calling function with parameters and no return value
    printSum(5, 3);

    // Calling function with no parameters and a return value
    number = getNumber();
    printf("The number is: %d\n", number);

    // Calling function with parameters and a return value
    sum = add(5, 3);
    printf("The sum is: %d\n", sum);

    return 0;
}

// Function definitions
void greet()
{
    printf("Hello, World!\n");
}

void printSum(int a, int b)
{
    printf("The sum is: %d\n", a + b);
}

int getNumber()
{
    return 42;
}
int add(int a, int b)
{
    return a + b;
}
