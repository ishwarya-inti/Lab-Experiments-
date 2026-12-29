#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    FILE *fp1, *fp2, *fp3;
    char ch;

    if(argc != 4)
    {
        printf("Usage: %s file1 file2 file3\n", argv[0]);
        return 1;
    }

    // Opening first file
    fp1 = fopen(argv[1], "r");

    if(fp1 == NULL)
    {
        printf("Cannot open first file");
        return 1;
    }

    // Opening second file
    fp2 = fopen(argv[2], "r");

    if(fp2 == NULL)
    {
        printf("Cannot open second file");
        fclose(fp1);
        return 1;
    }

    // Opening third file
    fp3 = fopen(argv[3], "w");

    if(fp3 == NULL)
    {
        printf("Cannot open third file");
        fclose(fp1);
        fclose(fp2);
        return 1;
    }

    // Copying contents of first file
    while((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp3);
    }

    // Copying contents of second file
    while((ch = fgetc(fp2)) != EOF)
    {
        fputc(ch, fp3);
    }

    printf("Two files merged successfully!");

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    return 0;
}
