#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *insertionAtEnd(struct Node * head, int v){
    struct Node *n = malloc(sizeof(struct Node));

    n -> data = v;
    n -> next = NULL;

    if(head == NULL){
        head = n;
        return head;
    }

    struct Node * p = head;
    while(p -> next != NULL){
        p = p -> next;
    }
       p -> next = n;
       return head;

}

void display(struct Node *head){
    struct Node *p = head;
    while(p != NULL){
        printf("%d ->",p -> data);
        p = p -> next;
    }
    printf("NULL");
}

int main(){
    struct Node *head = NULL;

    head = insertionAtEnd(head,10);
    head = insertionAtEnd(head,20);
    head = insertionAtEnd(head,30);

    display(head);
    return 0;
}
