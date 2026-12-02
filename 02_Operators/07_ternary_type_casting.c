#include <stdio.h>

int main()
{
    int a, b, c, largest;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Ternary Operator
    largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("\nLargest number = %d\n", largest);

    // Type Casting
    float x = 25.75;
    int y = (int)x;

    int num = 65;
    char ch = (char)num;

    char letter = 'A';
    int ascii = (int)letter;

    printf("\n--- Type Casting ---\n");
    printf("Float to Integer = %d\n", y);
    printf("Integer to Character = %c\n", ch);
    printf("Character to Integer = %d\n", ascii);

    return 0;
}