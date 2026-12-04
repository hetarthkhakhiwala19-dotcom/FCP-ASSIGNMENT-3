#include <stdio.h>

// Function to calculate factorial
int factorial(int n)
{
    int fact = 1;

    for(int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

// Function to calculate nCr
int nCr(int n, int r)
{
    return factorial(n) / (factorial(r) * factorial(n-r));
}

int main()
{
    int n, r, result;

    printf("Enter n: ");
    scanf("%d", &n);

    printf("Enter r: ");
    scanf("%d", &r);

    result = nCr(n, r);

    printf("nCr = %d", result);

    return 0;
}