#include <stdio.h>

struct student
{
    int marks[5];
    int total;
    float average;
};

int main()
{
    struct student s[100];
    int n, i, j;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        s[i].total = 0;

        printf("\nEnter marks of Student %d:\n", i + 1);

        for(j = 0; j < 5; j++)
        {
            printf("Subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);

            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / 5.0;
    }

    printf("\n----- Student Details -----\n");

    for(i = 0; i < n; i++)
    {
        printf("\nStudent %d", i + 1);
        printf("\nTotal Marks = %d", s[i].total);
        printf("\nAverage Marks = %.2f\n", s[i].average);
    }

    return 0;
}
