#include <stdio.h>

// Function to find maximum element
int maximum(int a[], int n)
{
    int max = a[0];

    for(int i = 1; i < n; i++)
    {
        if(a[i] > max)
        {
            max = a[i];
        }
    }

    return max;
}

int main()
{
    int a[100], n, result;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    result = maximum(a, n);

    printf("Maximum element = %d", result);

    return 0;
}