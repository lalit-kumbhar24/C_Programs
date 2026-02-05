/* wap to check the student is pass of fail Mark should be input through keyboard */

#include <stdio.h>
int main()
{
    int m1, m2, m3;
    float per;

    printf("Enter Marks of 3 Subjects\n");
    scanf("%d%d%d", &m1, &m2, &m3);

    per = (m1 + m2 + m3) / 3;
    printf("Percentage of student: %f\n", per);

    if (per >= 35 && per <= 99)
    {
        printf("Student is Pass \n");
    }
    else
    {
        printf("Student is Fail\n");
    }
    return 0;
}