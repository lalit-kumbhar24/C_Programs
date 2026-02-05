/* write 2 functions - one to print "Hello" and second to print "good bye" */
#include <stdio.h>

void printHello();   // function declaration/prototype declaration
void printGoodbye(); // function declaration/prototype declaration

int main()
{
    printHello();   // function call
    printGoodbye(); // function call
    return 0;
}
void printHello() // function definition/
{
    printf("Hello!\n");
}
void printGoodbye() // function definition/
{
    printf("Goodbye:)\n");
}

/*  Function to calculate square of a number */
/*
#include <stdio.h>

// Here, "calcSquare" is a function name
// "numofsquare" is  the argument_list(input parameters)
int calcSquare(int numofsquare); // function declaration

int main()
{
    int n;
    printf("enter side of sqaure : ");
    scanf("%d", &n);
    printf("square is : %d", calcSquare(n)); // funation call
    return 0;
}

/*
general syntax of function definition

return_datatype function_name(argument_list)


int calcSquare(int a) // function definition
{
    return a * a;
}
*/