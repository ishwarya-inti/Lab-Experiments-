#include <stdio.h>

// Function declarations
int maximum(int a, int b, int c);
int minimum(int a, int b, int c);

int main()
{
    int a, b, c, max, min;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Function calling
    max = maximum(a, b, c);
    min = minimum(a, b, c);

    printf("Maximum number = %d\n", max);
    printf("Minimum number = %d", min);

    return 0;
}

// Function definitions
int maximum(int a, int b, int c)
{
    if(a >= b && a >= c)
        return a;
    else if(b >= a && b >= c)
        return b;
    else
        return c;
}

int minimum(int a, int b, int c)
{
    if(a <= b && a <= c)
        return a;
    else if(b <= a && b <= c)
        return b;
    else
        return c;
}
