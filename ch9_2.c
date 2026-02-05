/* demonstrate structures with arrays */

#include <stdio.h>

struct book
{
    char name[10];
    int price;
    int pages;
};

int main()
{
    struct book b[3];
    int i;

    printf("enter book details: ");

    for (i = 0; i < 3; i++)
    {
        scanf("%s%d%d", b[i].name, &b[i].price, &b[i].pages);
    }

    printf("\nBookname\tPrice\tPages");
    
    for (i = 0; i < 3; i++)
    {
        printf("\n%s\t\t%d\t%d", b[i].name, b[i].price, b[i].pages);
    }

    return 0;
}
