#include <stdio.h>

// Function to count characters
void count(char str[])
{
    int i;
    int lower = 0, upper = 0;
    int digit = 0, special = 0;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            lower++;
        }
        else if(str[i] >= 'A' && str[i] <= 'Z')
        {
            upper++;
        }
        else if(str[i] >= '0' && str[i] <= '9')
        {
            digit++;
        }
        else if(str[i] != ' ')
        {
            special++;
        }
    }

    printf("\nLowercase letters = %d", lower);
    printf("\nUppercase letters = %d", upper);
    printf("\nDigits = %d", digit);
    printf("\nSpecial symbols = %d", special);
}

int main()
{
    char str[200];

    printf("Enter a line of text: ");
    scanf(" %[^\n]", str);

    count(str);

    return 0;
}