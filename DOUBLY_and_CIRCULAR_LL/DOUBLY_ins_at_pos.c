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

struct Node *insertEnd(struct Node *head, int v)
{
    struct Node *n, *p;

    n = malloc(sizeof(struct Node));
    n->data = v;
    n->next = NULL;

    if (head == NULL)
    {
        n->prev = NULL;
        return n;
    }

    p = head;

    while (p->next != NULL)
        p = p->next;

    p->next = n;
    n->prev = p;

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
    int v;

    head = createList();

    printf("Enter value to insert: ");
    scanf("%d", &v);

    head = insertEnd(head, v);

    printf("After insertion: ");
    display(head);

    return 0;
}