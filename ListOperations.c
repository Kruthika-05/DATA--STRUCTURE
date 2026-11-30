#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

// Create linked list
struct node* create()
{
    struct node *head = NULL, *temp = NULL, *newnode;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        if(newnode == NULL)
        {
            printf("Memory allocation failed\n");
            exit(1);
        }

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }

    return head;
}

// Display linked list
void display(struct node *head)
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Sort linked list
void sort(struct node *head)
{
    struct node *i, *j;
    int t;

    for(i = head; i != NULL; i = i->next)
    {
        for(j = i->next; j != NULL; j = j->next)
        {
            if(i->data > j->data)
            {
                t = i->data;
                i->data = j->data;
                j->data = t;
            }
        }
    }
}

// Reverse linked list
struct node* reverse(struct node *head)
{
    struct node *prev = NULL;
    struct node *current = head;
    struct node *next;

    while(current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    return prev;
}

// Concatenate two linked lists
struct node* concatenate(struct node *head1, struct node *head2)
{
    struct node *temp = head1;

    if(head1 == NULL)
        return head2;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = head2;

    return head1;
}

// Main function
int main()
{
    struct node *head1, *head2;

    printf("\nCreate First Linked List\n");
    head1 = create();

    printf("\nCreate Second Linked List\n");
    head2 = create();

    printf("\nFirst Linked List:\n");
    display(head1);

    printf("\nSecond Linked List:\n");
    display(head2);

    sort(head1);

    printf("\nSorted Linked List:\n");
    display(head1);

    head1 = reverse(head1);

    printf("\nReversed Linked List:\n");
    display(head1);

    head1 = concatenate(head1, head2);

    printf("\nConcatenated Linked List:\n");
    display(head1);

    return 0;
}
