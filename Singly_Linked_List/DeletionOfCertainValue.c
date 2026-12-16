#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node * DeletionOfValue(struct Node *head,int val){
    struct Node *p,*q;

    if(head == NULL){
        printf("List is empty");
        return head;
    }

    if(head -> data ==val ){
        p = head;
        head = head -> next;
        free(p);
        return head;
    }

    p = head;

    while(p -> next != NULL && p -> next -> data != val){
        p = p -> next;
    }

    if(p -> next == NULL){
        printf("Value not found\n");
        return head;
    }

    q = p -> next;
    p -> next = q -> next;
    free(q);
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
    struct Node * head,*second,*third,*fourth,*fifth;

    head = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));
    fourth = malloc(sizeof(struct Node));
    fifth = malloc(sizeof(struct Node));;

    head -> data = 10;
    head -> next = second;

    second -> data = 20;
    second -> next = third;

    third -> data = 30;
    third -> next = fourth;

    fourth->data = 40;
    fourth->next = fifth;
    
    fifth->data = 50;
    fifth->next = NULL;

    int val;
    printf("Enter the value which needs to be deleted : \n");
    scanf("%d",&val);

    printf("Before Deletion : ");
    display(head);

    head = DeletionOfValue(head,val);

    printf("After Deletion : ");
    display(head);

    return 0;
}