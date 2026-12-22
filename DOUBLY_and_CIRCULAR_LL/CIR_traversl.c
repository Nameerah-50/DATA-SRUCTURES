#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *createList()
{
    struct Node *head = NULL, *p, *n;
    int size, i;

    printf("Enter number of nodes: ");
    scanf("%d", &size);

    for (i = 1; i <= size; i++)
    {
        n = malloc(sizeof(struct Node));

        printf("Enter data: ");
        scanf("%d", &n->data);

        if (head == NULL)
        {
            head = n;
            p = n;
        }
        else
        {
            p->next = n;
            p = n;
        }
    }

    if (head != NULL)
        p->next = head;

    return head;
}

void display(struct Node *head)
{
    struct Node *p = head;

    if (head == NULL)
    {
        printf("List is empty");
        return;
    }

    do
    {
        printf("%d -> ", p->data);
        p = p->next;
    }
    while (p != head);

    printf("Back to head");
}

int main()
{
    struct Node *head;

    head = createList();

    printf("Circular Linked List: ");
    display(head);

    return 0;
}