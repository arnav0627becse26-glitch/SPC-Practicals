
#include <stdio.h>

int main()
{
    int i, n;
    long long fact = 1;

    printf("Enter a number (0-20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20)
    {
        printf("Invalid input.\n");
    }
    else
    {
        for (i = 1; i <= n; i++)
        {
            fact = fact * i;
        }

        printf("Factorial = %lld\n", fact);
    }

    return 0;
}
