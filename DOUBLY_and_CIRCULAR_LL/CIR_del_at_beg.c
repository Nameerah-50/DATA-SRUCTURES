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

struct Node *deleteBeginning(struct Node *head)
{
    struct Node *p, *q;

    if (head == NULL)
    {
        printf("List is empty");
        return NULL;
    }

    if (head->next == head)
    {
        free(head);
        return NULL;
    }

    p = head;
    q = head;

    while (q->next != head)
        q = q->next;

    head = head->next;
    q->next = head;

    free(p);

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

    head = createList();

    head = deleteBeginning(head);

    printf("After deletion: ");
    display(head);

    return 0;
}