#include <stdio.h>

// Function to check palindrome
void palindrome(char str[])
{
    int i = 0, j = 0, flag = 1;

    // Find length of string
    while(str[j] != '\0')
    {
        j++;
    }

    j--;

    // Compare characters from both ends
    while(i < j)
    {
        if(str[i] != str[j])
        {
            flag = 0;
            break;
        }

        i++;
        j--;
    }

    if(flag == 1)
    {
        printf("String is Palindrome");
    }
    else
    {
        printf("String is Not Palindrome");
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    palindrome(str);

    return 0;
}