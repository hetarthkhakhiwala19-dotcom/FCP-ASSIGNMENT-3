#include <stdio.h>

// Function to check character
void check(char str[], char ch)
{
    int i, found = 0;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ch)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
    {
        printf("Character is present in string");
    }
    else
    {
        printf("Character is not present in string");
    }
}

int main()
{
    char str[100], ch;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    printf("Enter a character to search: ");
    scanf(" %c", &ch);

    check(str, ch);

    return 0;
}