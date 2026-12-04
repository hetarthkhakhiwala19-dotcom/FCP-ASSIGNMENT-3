#include <stdio.h>

void replace(char str[], char old, char new)
{
    int i;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == old)
        {
            str[i] = new;
        }
    }

    printf("String after replacement: %s", str);
}

int main()
{
    char str[100], old, new;

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Enter character to replace: ");
    scanf(" %c", &old);

    printf("Enter new character: ");
    scanf(" %c", &new);

    replace(str, old, new);

    return 0;
}