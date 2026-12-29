#include <stdio.h>

int main()
{
    int n, r, i;
    long long fact_n = 1, fact_r = 1, fact_nr = 1;
    long long ncr;

    printf("Enter the values of n and r: ");
    scanf("%d%d", &n, &r);

    if (n < 0 || r < 0 || r > n)
    {
        printf("Invalid input");
        return 0;
    }

    for (i = 1; i <= n; i++)
        fact_n = fact_n * i;

    for (i = 1; i <= r; i++)
        fact_r = fact_r * i;

    for (i = 1; i <= n-r; i++)
        fact_nr = fact_nr * i;

    ncr = fact_n / (fact_r * fact_nr);

    printf("nCr = %lld", ncr);

    return 0;
}
