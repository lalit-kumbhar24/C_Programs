/* typedef Keyword: used to create alias for data types.  */
/* demonstrate use of typedef keyword */
#include <stdio.h>
#include <string.h>
typedef struct student
{
    int roll;
    float cgpa;
    char name[100];
} stu;

typedef struct computerengineerstudent
{
    int roll;
    float cgpa;
    char name[100];
} coe;

int main()
{
    coe s1;
    s1.roll = 101;
    s1.cgpa = 9.2;
    strcpy(s1.name, "lalit");

    printf("student name is %s\n", s1.name);
    return 0;
}