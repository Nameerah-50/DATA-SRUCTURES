#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

void traversal(struct Node *head){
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

    traversal(head);

    return 0;
}