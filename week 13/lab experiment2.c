#include <stdio.h>
#include <stdlib.h>

struct student
{
    int rollno;
    char name[50];
    int marks;
};

int main()
{
    struct student *s;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    s = (struct student *)calloc(n, sizeof(struct student));

    if (s == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter roll number: ");
        scanf("%d", &s[i].rollno);

        printf("Enter name: ");
        scanf("%49s", s[i].name);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    printf("\nFailed Students List:\n");
    printf("Roll No\tName\tMarks\n");

    for (i = 0; i < n; i++)
    {
        if (s[i].marks < 35)
        {
            printf("%d\t%s\t%d\n",
                   s[i].rollno,
                   s[i].name,
                   s[i].marks);
        }
    }

    free(s);

    return 0;
}
