#include <stdio.h>

// Function to count characters and words
void count(char str[])
{
    int i, characters = 0, words = 0;

    for(i = 0; str[i] != '\0'; i++)
    {
        // Count characters excluding spaces
        if(str[i] != ' ')
        {
            characters++;
        }

        // Count words
        if(str[i] != ' ' && (i == 0 || str[i-1] == ' '))
        {
            words++;
        }
    }

    printf("\nTotal characters = %d", characters);
    printf("\nTotal words = %d", words);
}

int main()
{
    char str[200];

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    count(str);

    return 0;
}