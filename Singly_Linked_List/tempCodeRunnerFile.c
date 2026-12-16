void display(struct Node *head){
    struct Node *p = head;
    while(p != NULL){
        printf("%d ->",p -> data);
        p = p -> next;
    }
    printf("NULL");
}