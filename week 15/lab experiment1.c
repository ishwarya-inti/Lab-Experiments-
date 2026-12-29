#include <stdio.h>

int main()
{
    FILE *fp;
    char text[100];

    // Writing text into a file
    fp = fopen("sample.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter text to write into file: ");
    fgets(text, sizeof(text), stdin);

    fprintf(fp, "%s", text);

    fclose(fp);

    // Reading text from a file
    fp = fopen("sample.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("\nContents of the file:\n");

    while(fgets(text, sizeof(text), fp) != NULL)
    {
        printf("%s", text);
    }

    fclose(fp);

    return 0;
}
