#include <stdio.h>

struct book
{
    int bookID;
    char title[50];
    char author[50];
    float price;
};

int main()
{
    struct book b1;

    printf("Enter Book ID: ");
    scanf("%d", &b1.bookID);

    printf("Enter Book Title: ");
    scanf("%49s", b1.title);

    printf("Enter Author Name: ");
    scanf("%49s", b1.author);

    printf("Enter Book Price: ");
    scanf("%f", &b1.price);

    printf("\n----- Book Details -----\n");

    printf("Book ID: %d\n", b1.bookID);
    printf("Book Title: %s\n", b1.title);
    printf("Author Name: %s\n", b1.author);
    printf("Book Price: %.2f\n", b1.price);

    return 0;
}
