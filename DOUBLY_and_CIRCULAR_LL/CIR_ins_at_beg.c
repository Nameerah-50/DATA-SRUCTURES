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

struct Node *insertBeginning(struct Node *head, int v)
{
    struct Node *n, *p;

    n = malloc(sizeof(struct Node));
    n->data = v;

    if (head == NULL)
    {
        n->next = n;
        return n;
    }

    p = head;

    while (p->next != head)
        p = p->next;

    n->next = head;
    p->next = n;
    head = n;

    return head;
}

void display(struct Node *head)
{
    struct Node *p = head;

    if (head == NULL)
        return;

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
    int v;

    head = createList();

    printf("Enter value to insert: ");
    scanf("%d", &v);

    head = insertBeginning(head, v);

    printf("After insertion: ");
    display(head);

    return 0;
}