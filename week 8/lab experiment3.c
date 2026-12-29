#include <stdio.h>

// Function declaration
int factorial(int n);

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Function calling
    result = factorial(n);

    printf("Factorial = %d", result);

    return 0;
}

// Recursive function definition
int factorial(int n)
{
    if(n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}
