#include <stdio.h>

int main()
{
    int a = 10, b = 3;
    float result;
    float price = 99.75;

    // Implicit Type Conversion
    result = a + price;

    printf("Implicit Conversion:\n");
    printf("Result = %.2f\n", result);

    // Explicit Type Conversion
    printf("\nExplicit Conversion:\n");
    printf("Integer Division = %d\n", a / b);
    printf("Float Division = %.2f\n", (float)a / b);

    // Escape Sequences
    printf("\nEscape Sequences:\n");
    printf("Hello\nWorld\n");
    printf("Name:\tArnav\n");
    printf("Programming \"in C\"\n");
    printf("Backslash: \\\n");
    printf("Single Quote: \'\n");

    return 0;
}