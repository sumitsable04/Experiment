
#include <stdio.h>

int main()
{
    int a[10][10];
    int i, j, r = 3, c = 3;

    // Input matrix elements
    printf("Enter matrix elements:\n");

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Display matrix
    printf("Matrix:\n");

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            printf("%d  ", a[i][j]);
        }

        printf("\n");  // Move to the next row
    }

    return 0;
}
