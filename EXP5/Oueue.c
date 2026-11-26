
#include <stdio.h>
#define SIZE 5

int main()
{
    int queue[SIZE];
    int front = -1, rear = -1;
    int data, i;

    // Enqueue operation
    if (rear == SIZE - 1)
    {
        printf("Queue is Full");
    }
    else
    {
        printf("Enter Data --> ");
        scanf("%d", &data);

        if (front == -1)
        {
            front = 0;
        }

        rear++;
        queue[rear] = data;

        printf("Data Inserted Successfully\n");
    }

    // Display Queue
    printf("\nQueue --> ");

    for (i = front; i <= rear; i++)
    {
        printf("%d\t", queue[i]);
    }

    return 0;
}
