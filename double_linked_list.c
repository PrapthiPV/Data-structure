
#include <stdio.h>
#include <stdlib.h>

// Structure for a node
struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

// Create a new node
struct node *create(int data)
{
    struct node *newnode = (struct node*)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newnode->data = data;
    newnode->prev = NULL;
    newnode->next = NULL;

    return newnode;
}

// Insert at end
void insert_end(int data)
{
    struct node *newnode = create(data);

    if (head == NULL)
    {
        head = newnode;
        return;
    }

    struct node *current = head;

    while (current->next != NULL)
    {
        current = current->next;
    }

    current->next = newnode;
    newnode->prev = current;
}

// Insert to the left of a given node
void insert_left(int new_data, int key_value)
{
    struct node *newnode = create(new_data);

    if (head == NULL)
    {
        printf("List is empty.\n");
        free(newnode);
        return;
    }

    struct node *current = head;

    while (current != NULL && current->data != key_value)
    {
        current = current->next;
    }

    if (current == NULL)
    {
        printf("Target node not found.\n");
        free(newnode);
        return;
    }

    newnode->next = current;
    newnode->prev = current->prev;

    if (current->prev != NULL)
        current->prev->next = newnode;
    else
        head = newnode;

    current->prev = newnode;
}

// Delete a specific node
void delete_spec(int value)
{
    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    struct node *current = head;

    while (current != NULL && current->data != value)
    {
        current = current->next;
    }

    if (current == NULL)
    {
        printf("Node not found.\n");
        return;
    }

    if (current->prev != NULL)
        current->prev->next = current->next;
    else
        head = current->next;

    if (current->next != NULL)
        current->next->prev = current->prev;

    free(current);

    printf("Node deleted successfully.\n");
}

// Search an element
void search(int key)
{
    struct node *current = head;
    int pos = 1;

    while (current != NULL)
    {
        if (current->data == key)
        {
            printf("Element found at position %d\n", pos);
            return;
        }

        current = current->next;
        pos++;
    }

    printf("Element not found.\n");
}

// Display the list
void display()
{
    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    struct node *current = head;

    printf("Doubly Linked List: ");

    while (current != NULL)
    {
        printf("%d <-> ", current->data);
        current = current->next;
    }

    printf("NULL\n");
}

// Main function
int main()
{
    int ch, value, key;

    do
    {
        printf("\n1. Insert end");
        printf("\n2. Insert left");
        printf("\n3. Delete specific value");
        printf("\n4. Search");
        printf("\n5. Display");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insert_end(value);
                break;

            case 2:
                printf("Enter new value and key value: ");
                scanf("%d %d", &value, &key);
                insert_left(value, key);
                break;

            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &key);
                delete_spec(key);
                break;

            case 4:
                printf("Enter value to search: ");
                scanf("%d", &key);
                search(key);
                break;

            case 5:
                display();
                break;

            case 6:
                printf("Exiting...");
                break;

            default:
                printf("Wrong choice!\n");
        }

    } while (ch != 6);

    return 0;
}
