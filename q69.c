#include <stdio.h>

struct book
{
    int id;
    char name[50];
    char author[50];
    float price;
};

// Function to read book information
void read(struct book *p)
{
    printf("Enter Book ID: ");
    scanf("%d", &p->id);

    printf("Enter Book Name: ");
    scanf(" %[^\n]", p->name);

    printf("Enter Author Name: ");
    scanf(" %[^\n]", p->author);

    printf("Enter Book Price: ");
    scanf("%f", &p->price);
}

// Function to display book information
void display(struct book *p)
{
    printf("\n\nBook Information");

    printf("\nBook ID: %d", p->id);
    printf("\nBook Name: %s", p->name);
    printf("\nAuthor Name: %s", p->author);
    printf("\nBook Price: %.2f", p->price);
}

int main()
{
    struct book b;
    struct book *ptr;

    ptr = &b;

    read(ptr);
    display(ptr);

    return 0;
}