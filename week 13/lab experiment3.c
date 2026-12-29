#include <stdio.h>

int main(int argc, char *argv[])
{
    int m1, m2, m3, total;

    if (argc != 5)
    {
        printf("Enter name and three subject marks");
        return 1;
    }

    m1 = atoi(argv[2]);
    m2 = atoi(argv[3]);
    m3 = atoi(argv[4]);

    total = m1 + m2 + m3;

    printf("\nStudent Details\n");
    printf("Name = %s\n", argv[1]);
    printf("Subject 1 Marks = %d\n", m1);
    printf("Subject 2 Marks = %d\n", m2);
    printf("Subject 3 Marks = %d\n", m3);
    printf("Total Marks = %d\n", total);

    return 0;
}
