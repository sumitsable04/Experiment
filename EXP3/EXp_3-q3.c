#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

void reverse(struct node *temp)
{
    if (temp == NULL)
    {
        return;
    }

    reverse(temp->next);

    printf("%d -> ", temp->data);
}

int main()
{
    struct node *head = NULL;
    struct node *newnode, *temp;

    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if (head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }

    printf("\nOriginal Linked List: ");

    temp = head;

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL");

    printf("\n\nReverse Linked List: ");

    reverse(head);

    printf("NULL\n");

    return 0;
}