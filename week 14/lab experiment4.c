#include <stdio.h>

union sample
{
    int i;
    char ch;
    float f;
};

int main()
{
    union sample s;

    printf("Enter an integer: ");
    scanf("%d", &s.i);
    printf("Integer value = %d\n", s.i);

    printf("\nEnter a character: ");
    scanf(" %c", &s.ch);
    printf("Character value = %c\n", s.ch);

    printf("\nEnter a float: ");
    scanf("%f", &s.f);
    printf("Float value = %.2f\n", s.f);

    printf("\nFinal values of union members:\n");
    printf("Integer = %d\n", s.i);
    printf("Character = %c\n", s.ch);
    printf("Float = %.2f\n", s.f);

    return 0;
}
