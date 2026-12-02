#include <stdio.h>

int main()
{
    int a = 10, b = 3;

    // Arithmetic Operators
    printf("--- Arithmetic Operators ---\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operators
    printf("\n--- Relational Operators ---\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);

    // Logical Operators
    printf("\n--- Logical Operators ---\n");
    printf("AND = %d\n", a > 5 && b < 5);
    printf("OR = %d\n", a > 5 || b > 5);
    printf("NOT = %d\n", !(a > b));

    // Assignment Operators
    printf("\n--- Assignment Operators ---\n");
    int x = 10;
    x += 5;
    printf("x += 5: %d\n", x);

    // Increment and Decrement
    printf("\n--- Increment/Decrement ---\n");
    printf("Increment = %d\n", ++a);
    printf("Decrement = %d\n", --b);

    // Bitwise Operators
    printf("\n--- Bitwise Operators ---\n");
    printf("AND = %d\n",  a & b);
    printf("OR = %d\n", a | b);
    printf("XOR = %d\n", a ^ b);

    return 0;
}