#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node * reverse(struct Node * head){
    struct Node *prev = NULL; 
    struct Node *next = NULL; 
    struct Node *curr= head;
      while(curr != NULL){
        next = curr -> next;
        curr -> next = prev;
        prev = curr;
        curr = next;
}
     return prev; 
}

void display(struct Node *head){
    struct Node *p = head;
    while(p != NULL){
        printf("%d ->",p -> data);
        p = p -> next;
    }
    printf("NULL");
}

int main() {
    struct Node *head, *second, *third, *fourth, *fifth;
    
    // Fixed: Allocate memory for ALL 5 nodes
    head = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));
    fourth = malloc(sizeof(struct Node));
    fifth = malloc(sizeof(struct Node));
    
    // Assigning values and stitching the list
    head->data = 10;
    head->next = second;
    
    second->data = 20;
    second->next = third;
    
    third->data = 30;
    third->next = fourth;
    
    fourth->data = 40;
    fourth->next = fifth;
    
    fifth->data = 50;
    fifth->next = NULL;
    
    // Display original list
    printf("Original List: ");
    display(head);
    
    // Reverse and update head pointer
    head = reverse(head);
    
    // Display reversed list
    printf("Reversed List: ");
    display(head);
    
    // Clean up memory
    struct Node *temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
    
    return 0;
}
 



