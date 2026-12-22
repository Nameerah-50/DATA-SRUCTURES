#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *prev;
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

        n->prev = NULL;
        n->next = NULL;

        if (head == NULL)
        {
            head = n;
            p = n;
        }
        else
        {
            p->next = n;
            n->prev = p;
            p = n;
        }
    }

    return head;
}

struct Node *deletePosition(struct Node *head, int pos)
{
    struct Node *p;

    if (head == NULL || pos < 1)
    {
        printf("Invalid position");
        return head;
    }

    p = head;

    for (int i = 1; i < pos && p != NULL; i++)
    {
        p = p->next;
    }

    if (p == NULL)
    {
        printf("Invalid position");
        return head;
    }

    if (p->prev != NULL)
        p->prev->next = p->next;
    else
        head = p->next;

    if (p->next != NULL)
        p->next->prev = p->prev;

    free(p);

    return head;
}

void display(struct Node *head)
{
    struct Node *p = head;

    while (p != NULL)
    {
        printf("%d <-> ", p->data);
        p = p->next;
    }

    printf("NULL");
}

int main()
{
    struct Node *head;
    int pos;

    head = createList();

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    head = deletePosition(head, pos);

    printf("After deletion: ");
    display(head);

    return 0;
}