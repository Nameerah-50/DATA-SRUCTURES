#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *insertAtAnyPostion(struct Node * head,int v,int pos){
    struct Node *n = malloc(sizeof(struct Node));
      n -> data = v;

    if(pos == 1){
        n -> next = head;
        head = n;
        return head;
    }

    struct Node * p = head;

    for(int i = 1; i < pos-1 && p != NULL; i++){
        p = p->next;
    }

    if(p == NULL){
        free(n);
        printf("Invalid position");
        return head;
    }

    n -> next = p -> next;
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
    struct Node *head,*second,*third;

    head = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));

    head -> data = 10;
    head -> next = second;

    second -> data = 20;
    second -> next = third;

    third -> data = 30;
    third -> next = NULL;

    int v,pos;
    

    printf("Enter value: ");
    scanf("%d",&v);

    printf("Enter position: ");
    scanf("%d",&pos);

    head = insertAtAnyPostion(head,v,pos);
    
    display(head);
    return 0;
}