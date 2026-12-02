#include <stdio.h>

#define PI 3.14159
#define COLLEGE "Chitkara University"
#define MAX_MARKS 100

int main()
{
    // Declaring variables
    float radius, area;
    int marks;

    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    // Calculating area
    area = PI * radius * radius;

    printf("\n--- Circle Details ---\n");
    printf("PI = %.5f\n", PI);
    printf("Radius = %.2f\n", radius);
    printf("Area = %.2f\n", area);

    printf("\nCollege: %s\n", COLLEGE);

    printf("\nEnter marks: ");
    scanf("%d", &marks);

    printf("Marks = %d/%d\n", marks, MAX_MARKS);

    return 0;
}