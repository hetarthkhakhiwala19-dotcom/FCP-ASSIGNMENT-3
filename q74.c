#include <stdio.h>

// Function to concatenate two strings
void concatenate(char str1[], char str2[])
{
    int i = 0, j = 0;

    // Find the end of first string
    while(str1[i] != '\0')
    {
        i++;
    }

    // Copy second string into first string
    while(str2[j] != '\0')
    {
        str1[i] = str2[j];
        i++;
        j++;
    }

    // Add null character at the end
    str1[i] = '\0';
}

int main()
{
    char str1[200], str2[100];

    printf("Enter first string: ");
    scanf(" %[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    concatenate(str1, str2);

    printf("Concatenated string = %s", str1);

    return 0;
}