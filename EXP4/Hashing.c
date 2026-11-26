
#include <stdio.h>

int main()
{
    int HashTable[10];
    int data[5], i, index;

    // Initialize hash table with -1
    for (i = 0; i < 10; i++)
    {
        HashTable[i] = -1;
    }

    // Accept 5 data values
    for (i = 0; i < 5; i++)
    {
        printf("Enter Data --> ");
        scanf("%d", &data[i]);
    }

    // Insert data using linear probing
    for (i = 0; i < 5; i++)
    {
        index = data[i] % 10;

        if (HashTable[index] == -1)
        {
            HashTable[index] = data[i];
        }
        else
        {
            while (HashTable[index] != -1)
            {
                index = (index + 1) % 10;
            }

            HashTable[index] = data[i];
        }
    }

    // Display hash table
    printf("\nHash Table -->\n");

    for (i = 0; i < 10; i++)
    {
        printf("%d\t", HashTable[i]);
    }

    return 0;
}
