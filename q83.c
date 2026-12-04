#include <stdio.h>

// Function to sort characters
void sort(char str[])
{
    int i, j;
    char temp;

    for(i = 0; str[i] != '\0'; i++)
    {
        for(j = i + 1; str[j] != '\0'; j++)
        {
            if(str[i] > str[j])
            {
                temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    sort(str);

    printf("String in dictionary order = %s", str);

    return 0;
}