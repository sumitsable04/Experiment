#include <stdio.h>

int main()
{
    int p = 5;
    int a[p], i;

    for(i = 0; i < p; i++)
    {
        printf("\nEnter element: ");
        scanf("%d", &a[i]);
    }

    printf("\nElements are:");

    for(i = 0; i < p; i++)
    {
        printf("\n%d", a[i]);
    }

    return 0;
}