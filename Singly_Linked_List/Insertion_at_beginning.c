#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *insertionAtBeginning(struct Node *head , int v){
    struct Node * n = malloc(sizeof(struct Node));
    n -> data = v;

    if(head == NULL){
        head = n;
        n -> next = NULL;
        return head;
    }

    n -> next = head;
      head = n;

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
    struct Node * head = NULL;


    head = insertionAtBeginning(head,10);
    head = insertionAtBeginning(head,20);
    head = insertionAtBeginning(head,30);

    display(head);
    return 0;
}