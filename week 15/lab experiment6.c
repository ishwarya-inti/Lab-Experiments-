#include <stdio.h>

int main()
{
    FILE *fp;
    int n, count = 0;
    char ch;

    fp = fopen("sample.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter the number of characters: ");
    scanf("%d", &n);

    // Move file pointer to the end
    fseek(fp, 0, SEEK_END);

    // Get the size of the file
    count = ftell(fp);

    if(n > count)
        n = count;

    // Move file pointer to the last N characters
    fseek(fp, -n, SEEK_END);

    printf("\nLast %d characters of the file:\n", n);

    while((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
