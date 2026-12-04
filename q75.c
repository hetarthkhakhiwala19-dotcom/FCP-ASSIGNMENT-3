#include <stdio.h>

// Function to compare two strings
int compare(char str1[], char str2[])
{
    int i = 0;

    while(str1[i] == str2[i] && str1[i] != '\0')
    {
        i++;
    }

    return str1[i] - str2[i];
}

int main()
{
    char str1[100], str2[100];
    int result;

    printf("Enter first string: ");
    scanf(" %[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %[^\n]", str2);

    result = compare(str1, str2);

    if(result == 0)
    {
        printf("Both strings are equal");
    }
    else
    {
        printf("Strings are not equal");
    }

    return 0;
}