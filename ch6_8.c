/* program for pointer and structure concept */
#include <stdio.h>
struct book
{
    char name[100];
    char author[100];
    int pages;
};
int main()
{
    struct book b1 = {
        "Notes for C",
        "Rajesh",
        55,
    };
    struct book *b;

    b = &b1;
    printf("\n%s\t%s\t%d", b->name, b->author, b->pages);
    return 0;
}
