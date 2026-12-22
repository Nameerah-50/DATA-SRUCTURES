#include<stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push(){
    int value;

    if(top == MAX - 1){
        printf("STACK overflow\n");
    }
    else 
    {
        printf("Enter value: ");
        scanf("%d",&value);
        top++;
        stack[top] = value;
    }
}

void pop(){
    if(top == -1){
        printf("STACK Underflow\n");
    }
    else{
        printf("Deleted element = %d\n,stack[top]");
    }
}


void peek(){
    if(top == -1){
        printf("STACK is empty\n");
    }
    else{
        printf("Top element = %d\n",stack[top]);
    }
}

void display(){
    int i;

    if(top == -1){
        printf("STACK is empty\n");
    }

    else{
        printf("Stack elements : \n");

        for(int i = top;i >= 0; i--){
            printf("%d\n",stack[i]);
        }
    }
}


int main()
{
    int choice;

    while(1)
    {
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Peek");
        printf("\n4. Display");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}

