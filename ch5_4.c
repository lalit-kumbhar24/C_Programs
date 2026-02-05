/* ex.1 function with argument and without return value. ch5_4.c to ch5_5.c*/
#include <stdio.h>
void sum(int, int);
int main()
{
    int a, b;
    printf("enter two numbers ");
    scanf("%d%d", &a, &b);
    sum(a, b);
    return 0;
}
void sum(int a, int b)
{
    printf("The sum is: %d\n", sum);
}

/*
#include <stdio.h>
void printTable(int n);
int main()
{
    int n;
    printf("enter number: ");
    scanf("%d", &n);

    printTable(n); // argument /actual parameter
    return 0;
}
void printTable(int n) // parameter /formal parameter
{
    for (int i = 1; i <= 10; i++)
    {
        printf("%d \n", i * n);
    }
}
*/