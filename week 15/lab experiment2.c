#include <stdio.h>

int main()
{
    FILE *fp;
    char text[100];

    // Writing data into binary file
    fp = fopen("sample.dat", "wb");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    fwrite(text, sizeof(char), sizeof(text), fp);

    fclose(fp);

    // Reading data from binary file
    fp = fopen("sample.dat", "rb");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fread(text, sizeof(char), sizeof(text), fp);

    printf("\nText read from binary file:\n");
    printf("%s", text);

    fclose(fp);

    return 0;
}
