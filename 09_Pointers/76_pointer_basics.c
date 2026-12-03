#include <stdio.h>

int main()
{
    int num = 10;
    int *ptr = &num;

    printf("Value = %d\n", num);
    printf("Address = %p\n", (void *)ptr);
    printf("Value using pointer = %d", *ptr);

    return 0;
}