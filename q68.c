#include <stdio.h>

struct book
{
    int id;
    char name[50];
    char author[50];
    float price;
};

// Function to read book information
void read(struct book b[], int n)
{
    for(int i = 0; i < n; i++)
    {
        printf("\nEnter book ID: ");
        scanf("%d", &b[i].id);

        printf("Enter book name: ");
        scanf(" %[^\n]",b[i].name);

        printf("Enter author name: ");
        scanf(" %[^\n]",b[i].author);

        printf("Enter book price: ");
        scanf("%f", &b[i].price);
    }
}

// Function to display book information
void display(struct book b[], int n)
{
    for(int i = 0; i < n; i++)
    {
        printf("\n\nBook Information");

        printf("\nBook ID: %d", b[i].id);
        printf("\nBook Name: %s", b[i].name);
        printf("\nAuthor Name: %s", b[i].author);
        printf("\nBook Price: %.2f", b[i].price);
    }
}

int main()
{
    struct book b[100];
    int n;

    printf("Enter number of books: ");
    scanf("%d", &n);

    read(b, n);
    display(b, n);

    return 0;
}