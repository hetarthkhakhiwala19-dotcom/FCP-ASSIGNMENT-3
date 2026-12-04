#include <stdio.h>

struct student
{
    int rollno;
    char name[50];
    int marks;
};

// Function to read student information
void read(struct student s[], int n)
{
    int i;

    for(i = 0; i < n; i++)
    {
        printf("\nEnter Roll Number: ");
        scanf("%d", &s[i].rollno);

        printf("Enter Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Enter Marks: ");
        scanf("%d", &s[i].marks);
    }
}

// Function to display students with marks > 500
void display(struct student s[], int n)
{
    int i;

    printf("\nStudents having marks greater than 500:\n");

    for(i = 0; i < n; i++)
    {
        if(s[i].marks > 500)
        {
            printf("\nRoll Number: %d", s[i].rollno);
            printf("\nName: %s", s[i].name);
            printf("\nMarks: %d\n", s[i].marks);
        }
    }
}

int main()
{
    struct student s[10];

    read(s, 10);
    display(s, 10);

    return 0;
}