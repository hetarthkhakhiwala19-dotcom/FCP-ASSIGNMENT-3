#include <stdio.h>

// Function to count vowels
int countVowels(char str[])
{
    int i, count = 0;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == 'a' || str[i] == 'e' ||
           str[i] == 'i' || str[i] == 'o' ||
           str[i] == 'u' || str[i] == 'A' ||
           str[i] == 'E' || str[i] == 'I' ||
           str[i] == 'O' || str[i] == 'U')
        {
            count++;
        }
    }

    return count;
}

int main()
{
    char str[100];
    int result;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    result = countVowels(str);

    printf("Number of vowels = %d", result);

    return 0;
}