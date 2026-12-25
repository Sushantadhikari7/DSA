#include <stdio.h>

int main()
{
    int a[5], i;

    printf("Name: Sushant\n");
    printf("Reg No: ________\n");

    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Array elements are:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
