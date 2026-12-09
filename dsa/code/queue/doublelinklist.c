#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
    struct node *prev;
};

struct node *head, *temp;

int main(){
    // Create first node
    head = (struct node *)malloc(sizeof(struct node));
    head->data = 5;
    head->next = NULL;
    head->prev = NULL;
    
    // Create second node
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = 10;
    temp->next = NULL;
    temp->prev = head;
    
    // Link first node to second node
    head->next = temp;
    
    // Create third node
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = 20;
    temp->next = NULL;
    temp->prev = head->next;
    
    // Link second node to third node
    head->next->next = temp;

    // Insert a new node (15) between second (10) and third (20)
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = 15;
    temp->next = head->next->next;        // New node's next points to node(20)
    temp->prev = head->next;              // New node's prev points to node(10)
    
    head->next->next->prev = temp;        // Node(20)'s prev now points to new node(15)
    head->next->next = temp;              // Node(10)'s next now points to new node(15)
    
    // Now list is: NULL <- 5 <-> 10 <-> 15 <-> 20 -> NULL
    
    // Delete the middle node (15)
    struct node *nodeToDelete = head->next->next;  // Save pointer to node(15)
    
    // Update links to bypass node(15)
    nodeToDelete->prev->next = nodeToDelete->next; // Node(10)'s next points to node(20)
    nodeToDelete->next->prev = nodeToDelete->prev; // Node(20)'s prev points to node(10)
    
    // Free the deleted node
    free(nodeToDelete);
    
    // Now list is back to: NULL <- 5 <-> 10 <-> 20 -> NULL
    
    return 0;
}
