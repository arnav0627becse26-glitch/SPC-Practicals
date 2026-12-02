#include <stdio.h>

int main()
{
    int age = 18;
    float marks = 85.5;
    char grade = 'A';
    double percentage = 85.5678;

    const int rollno = 101;

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("Percentage = %.4lf\n", percentage);
    printf("Roll Number = %d\n", rollno);

    return 0;
}