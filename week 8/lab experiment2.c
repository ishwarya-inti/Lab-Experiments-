#include <stdio.h>

// Function declaration
int lcm(int a, int b, int multiple);

int main()
{
    int a, b, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Function calling
    result = lcm(a, b, (a > b) ? a : b);

    printf("LCM = %d", result);

    return 0;
}

// Recursive function definition
int lcm(int a, int b, int multiple)
{
    if(multiple % a == 0 && multiple % b == 0)
        return multiple;
    else
        return lcm(a, b, multiple + 1);
}
