/* demonstrate structures and print using pointers (arrow member of structure) */

struct student
{
    int roll;
    float cgpa;
    char name[100];
};

int main()
{
    struct student s1 = {1664, 9.2, "lalit"};
    printf("student roll = %d\n", s1.roll); // in simple print

    struct student *ptr = &s1;
    printf("\nstudent roll with ptr = %d\n", (*ptr).roll);

    printf("\nstudent roll using arrow operator -> = %d\n", ptr->roll); // using arrow operator
    printf("student cgpa using arrow operator -> = %f\n", ptr->cgpa);   // using arrow operator
    printf("student name using arrow operator -> = %s\n", ptr->name);   // using arrow operator
    return 0;
}