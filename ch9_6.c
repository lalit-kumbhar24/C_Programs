/* enter address(house no, block, city,state)of 5 people. */
#include <stdio.h>
#include <string.h>

struct address
{
    int houseNo;
    int block;
    char city[100];
    char state[100];
};
int main()
{
    struct address add[5];
    int i;

    printf("enter address details: ");
    for (i = 0; i < 5; i++)
    {
        scanf("%d%d%s%s", &add[i].houseNo, &add[i].block, add[i].city, add[i].state);
    }
    printf("\nHouseNo  Block  City\tState");
    for (i = 0; i < 5; i++)
    {
        printf("\n%d\t%d\t%s\t%s", add[i].houseNo, add[i].block, add[i].city, add[i].state);
    }
    return 0;
}