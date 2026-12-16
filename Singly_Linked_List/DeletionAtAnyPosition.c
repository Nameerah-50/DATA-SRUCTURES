#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node * DeletionAtAnyPosition(struct Node *head,int pos){
    struct Node *p,*q;

    if(head == NULL || pos < 1){
        printf("Invalid pos");
        return head;
    }
    
    if(pos == 1){
        p = head;
        head = head ->next;
        free(p);
        return head;
    }

    p = head;
    for(int i = 1; i < pos -1 && p!= NULL; i++){
        p = p -> next;
    }

    if(p == NULL || p -> next == NULL){
        printf("Invalid position ");
        return head;
    }

    q = p ->next;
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

    int pos;
    printf("Enter position which needs to be deleted : \n");
    scanf("%d",&pos);

    printf("Before Deletion : ");
    display(head);

    head = DeletionAtAnyPostion(head,pos);

    printf("After Deletion : ");
    display(head);

    return 0;
}