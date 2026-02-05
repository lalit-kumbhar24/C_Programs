/* make a structure to store Bank Account information of a custome of ABC Bank. Also, make an alias for it. */

typedef struct BankAccount
{
    int accountNo;
    char name[100];
} acc;

int main()
{
    acc acc1 = {123, "lalit"};
    acc acc2 = {100, "tushar"};
    acc acc3 = {151, "kumbhar"};

    printf("acc no = %d, name = %s ", acc1.accountNo, acc1.name);
    printf("\nacc no = %d, name = %s ", acc2.accountNo, acc2.name);
    printf("\nacc no = %d, name = %s ", acc3.accountNo, acc3.name);

    return 0;
}