
#include <stdio.h>

int main()
{
    int n, original, digit, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    while (n > 0)
    {
        digit = n % 10;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    if (original >= 0 && original == rev)
    {
        printf("Palindrome number.\n");
    }
    else
    {
        printf("Not a palindrome number.\n");
    }

    return 0;
}
