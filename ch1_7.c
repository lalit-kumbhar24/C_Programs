/*Write a program to accept student's information and display student's mark list*/

#include <stdio.h>
int main()
{
    int s_id; // student id
    char name[20];
    float s1, s2, s3;

    printf("\nEnter the student id: ");
    scanf("%d", &s_id);
    printf("\nEnter the name of students: ");
    scanf("%s", &name);

    printf("\nEnter marks for subject s1: ");
    scanf("\n%f", &s1);
    printf("\nEnter marks for subject s2: ");
    scanf("\n%f", &s2);
    printf("\nEnter marks for subject s3: ");
    scanf("\n%f", &s3);

    // Display mark list for the current student
    printf("\n--- Mark List ---\n");
    printf("Student Id: %d\n", s_id);
    printf("Student Name: %s\n", name);
    printf("Subject 1: %f\n", s1);
    printf("Subject 2: %f\n", s2);
    printf("Subject 3: %f\n", s3);
    return 0;
}
