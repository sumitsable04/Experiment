
#include <stdio.h>
#include <stdlib.h>

// Structure of a tree node
struct node
{
    int data;
    struct node *left, *right;
};

// Create a new node
struct node* createNode(int value)
{
    struct node *newNode;

    newNode = (struct node*)malloc(sizeof(struct node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert node into BST
struct node* insert(struct node *root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Inorder Traversal (Left, Root, Right)
void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Preorder Traversal (Root, Left, Right)
void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder Traversal (Left, Right, Root)
void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

// Display BST
void display(struct node *root, int space)
{
    if (root == NULL)
        return;

    space += 5;

    display(root->right, space);

    printf("\n");
    for (int i = 5; i < space; i++)
        printf(" ");

    printf("%d\n", root->data);

    display(root->left, space);
}

int main()
{
    struct node *root = NULL;
    int choice, value, n, i;

    do
    {
        printf("\n\n--- BST TREE TRAVERSAL ---");
        printf("\n1. Create BST");
        printf("\n2. Display BST");
        printf("\n3. Inorder Traversal");
        printf("\n4. Preorder Traversal");
        printf("\n5. Postorder Traversal");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);

                for (i = 0; i < n; i++)
                {
                    printf("Enter value: ");
                    scanf("%d", &value);
                    root = insert(root, value);
                }
                break;

            case 2:
                printf("\nBST Structure:\n");
                display(root, 0);
                break;

            case 3:
                printf("\nInorder Traversal: ");
                inorder(root);
                break;

            case 4:
                printf("\nPreorder Traversal: ");
                preorder(root);
                break;

            case 5:
                printf("\nPostorder Traversal: ");
                postorder(root);
                break;

            case 6:
                printf("\nExiting program...");
                break;

            default:
                printf("\nInvalid choice!");
        }

    } while (choice != 6);

    return 0;
}
