#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *top = NULL;

// Check if stack is empty
int isEmpty(){
    if(top == NULL){
        return 1;
    }
    return 0;
}

// Push operation - Insert at beginning (top)
void push(int element){
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    
    if(newNode == NULL){
        printf("Stack Overflow! Memory allocation failed.\n");
        return;
    }
    
    newNode->data = element;
    newNode->next = top;
    top = newNode;
    
    printf("Pushed %d to stack\n", element);
}

// Pop operation - Delete from beginning (top)
int pop(){
    if(isEmpty()){
        printf("Stack Underflow! Stack is empty.\n");
        return -1;
    }
    
    struct node *temp = top;
    int poppedValue = temp->data;
    
    top = top->next;
    free(temp);
    
    printf("Popped %d from stack\n", poppedValue);
    return poppedValue;
}

// Peek operation - View top element without removing
int peek(){
    if(isEmpty()){
        printf("Stack is empty!\n");
        return -1;
    }
    
    return top->data;
}

// Display all elements in stack
void display(){
    if(isEmpty()){
        printf("Stack is empty!\n");
        return;
    }
    
    struct node *temp = top;
    printf("Stack elements (top to bottom): ");
    
    while(temp != NULL){
        printf("%d ,", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main(){
    printf("=== Stack using Linked List ===\n\n");
    
    // Test push operation
    push(10);
    push(20);
    push(30);
    push(40);
    
    printf("\n");
    display();
    
    // Test peek operation
    printf("\nTop element: %d\n", peek());
    
    // Test pop operation
    printf("\n");
    pop();
    pop();
    
    printf("\n");
    display();
    
    // Test isEmpty
    printf("\nIs stack empty? %s\n", isEmpty() ? "Yes" : "No");
    
    // Pop remaining elements
    printf("\n");
    pop();
    pop();
    
    // Try to pop from empty stack
    printf("\n");
    pop();
    
    printf("\nIs stack empty? %s\n", isEmpty() ? "Yes" : "No");
    
    return 0;
}
