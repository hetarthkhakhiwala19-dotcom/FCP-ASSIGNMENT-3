#include <stdio.h>

// Function to copy string
void copy(char str1[], char str2[])
{
    int i = 0;

    while(str1[i] != '\0')
    {
        str2[i] = str1[i];
        i++;
    }

    str2[i] = '\0';
}

int main()
{
    char str1[100], str2[100];

    printf("Enter a string: ");
    scanf(" %[^\n]", str1);

    copy(str1, str2);

    printf("Original string = %s", str1);
    printf("\nCopied string = %s", str2);

    return 0;
}