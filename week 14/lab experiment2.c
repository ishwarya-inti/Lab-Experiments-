#include <stdio.h>

struct student
{
    int rollno;
    char name[20];
    float marks;
};

int main()
{
    struct student s1, s2;

    printf("Enter roll number: ");
    scanf("%d", &s1.rollno);

    printf("Enter name: ");
    scanf("%19s", s1.name);

    printf("Enter marks: ");
    scanf("%f", &s1.marks);

    // Copying one structure variable to another
    s2 = s1;

    printf("\nDetails of First Student:\n");
    printf("Roll Number = %d\n", s1.rollno);
    printf("Name = %s\n", s1.name);
    printf("Marks = %.2f\n", s1.marks);

    printf("\nDetails of Second Student:\n");
    printf("Roll Number = %d\n", s2.rollno);
    printf("Name = %s\n", s2.name);
    printf("Marks = %.2f\n", s2.marks);

    return 0;
}
