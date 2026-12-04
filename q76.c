#include <stdio.h>

// Function to reverse a string
void reverse(char str[])
{
    int i = 0, j = 0;
    char temp;

    // Find the length of string
    while(str[j] != '\0')
    {
        j++;
    }

    j--;

    // Reverse the string
    while(i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    reverse(str);

    printf("Reversed string = %s", str);

    return 0;
}