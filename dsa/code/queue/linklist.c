#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL, *temp = NULL ,;

int main(){
    // Create first node
    head = (struct node *)malloc(sizeof(struct node));
    head->data = 5;
    head->next = NULL;
    
    // Create second node
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = 10;
    temp->next = NULL;
    
    // Link first node to second node
    head->next = temp;

    // Create second node
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = 15;
    temp->next = NULL;

    head->next->next = temp;

    
    return 0;
}