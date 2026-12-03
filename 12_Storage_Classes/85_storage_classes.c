#include <stdio.h>

int global = 100;

void display()
{
    auto int a = 10;
    static int b = 10;

    a++;
    b++;

    printf("Auto = %d\n", a);
    printf("Static = %d\n", b);
}

int main()
{
    register int i;

    printf("Global = %d\n", global);

    for (i = 1; i <= 3; i++)
        display();

    return 0;
}