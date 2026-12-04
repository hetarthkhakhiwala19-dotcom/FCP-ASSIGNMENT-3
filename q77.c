#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[100];

    // 1. Length of string
    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Length of string = %lu\n", strlen(str1));

    // 2. Copy string
    strcpy(str2, str1);
    printf("Copied string = %s\n", str2);

    // 3. Concatenate strings
    printf("Enter second string: ");
    scanf("%s", str3);

    strcpy(str2, str1);
    strcat(str2, str3);
    printf("Concatenated string = %s\n", str2);

    // 4. Compare strings
    if(strcmp(str1, str3) == 0)
    {
        printf("Both strings are equal\n");
    }
    else
    {
        printf("Both strings are not equal\n");
    }

    // 5. Reverse string
    strcpy(str2, str1);
    printf("Copied string is : %s",str2);
    return 0;
}