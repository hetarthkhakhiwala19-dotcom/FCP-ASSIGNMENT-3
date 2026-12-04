#include <stdio.h>
#include <string.h>

// Function to find length of string
int length(char str[])
{
    return strlen(str);
}

int main()
{
    char str[100];
    int len;

    printf("Enter a line of text: ");
    scanf(" %[^\n]", str);

    len = length(str);

    printf("Length of string = %d", len);

    return 0;
}