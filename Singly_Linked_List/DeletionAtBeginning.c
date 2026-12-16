#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node * DeletionAtBeginning(struct Node *head){
    struct Node * p;

    if(head == NULL){
        printf("List is empty");
        return head;
    }

    p = head;
    head = head ->next;
    free(p);
    return head;
}

void display(struct Node *head){
    struct Node * p = head;
    while(p != NULL){
        printf("%d ",p -> data);
        p = p -> next;
    }
    printf("NULL\n");
}

int main(){
    struct Node * head,*second,*third;

    head = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));

    head -> data = 10;
    head -> next = second;

    second -> data = 20;
    second -> next = third;

    third -> data = 30;
    third -> next = NULL;

    printf("Before Deletion : ");
    display(head);

    head = DeletionAtBeginning(head);

    printf("After Deletion : ");
    display(head);

    return 0;
}