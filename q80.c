#include <stdio.h>

// Function to convert lowercase into uppercase
void convert(char str[])
{
    int i;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
        }
    }
}

int main()
{
    char str[100];

    printf("Enter a lowercase string: ");
    scanf(" %[^\n]", str);

    convert(str);

    printf("Uppercase string = %s", str);

    return 0;
}