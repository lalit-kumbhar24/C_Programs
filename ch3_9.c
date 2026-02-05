/* wap to calculate the total and percentage of 3 given subject mark,
and also find the student result gradewise
 */
#include <stdio.h>
int main()
{
    int s1, s2, s3;
    float total, per;

    printf("Enter marks of subjects ");
    scanf("%d%d%d", &s1, &s2, &s3);

    total = s1 + s2 + s3;
    per = total / 3;

    printf("Total marks is: %f\n", total);
    printf("Percentage is: %0.2f\n", per);

    if (per >= 75 && per <= 99)
    {
        printf("Student passed with first class with distiction\n");
    }
    else
    {
        if (per >= 60 && per <= 74)
        {
            printf("Student passed with second class\n");
        }
        else
        {
            if (per >= 45 && per <= 59)
            {
                printf("Student passed with third class\n");
            }
            else
            {
                if (per < 35)
                {
                    printf("Student failed\n");
                }
                else
                {
                    printf("Student passed");
                }
            }
        }
    }

    return 0;
}