#include <stdio.h>

int main()
{
    int arr[5], i;
    int *ptr = arr;

    printf("Enter 5 elements: ");

    for (i = 0; i < 5; i++)
        scanf("%d", &arr[i]);

    printf("Array elements: ");

    for (i = 0; i < 5; i++)
        printf("%d ", *(ptr + i));

    return 0;
}