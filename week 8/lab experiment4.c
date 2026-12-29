#include <stdio.h>

// Function declaration
int sum(int n);

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Function calling
    result = sum(n);

    printf("Sum of series = %d", result);

    return 0;
}

// Recursive function definition
int sum(int n)
{
    if(n == 0)
        return 0;
    else
        return n + sum(n - 1);
}
