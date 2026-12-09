#include <stdio.h>
#define SIZE 10 

int queue[SIZE];
int front = -1 , rear = -1;

int isEmpty(){
    if(front == -1){
        return 1;
    }
    return 0;
}
int isFull(){
    if((front == 0 && rear == SIZE - 1) || (rear == front - 1)){
        return 1;
    }
    return 0;
}

void enqueue(int element){
    if(isFull()) return;
    
    if(front == -1) front = 0;
    rear = (rear + 1) % SIZE;
    queue[rear] = element; 
    
}
int dequeue(){
    int element;
    if(isEmpty()) return (-1);

    element = queue[front];
    if(rear == front){
        front = rear = -1;
    }
    else{
        front = (front + 1) % SIZE;
    }
    return element;
}

int display(){
    if(isEmpty()) return (-1);
    
    int i = front;
    
    if(rear >= front){
        for(i = front; i <= rear; i++){
            printf("%d . %d\n", i - front, queue[i]);
        }
    }
    else{
        for(i = front; i < SIZE; i++){
            printf("%d . %d\n", i - front, queue[i]);
        }
        for(i = 0; i <= rear; i++){
            printf("%d . %d\n", (SIZE - front) + i, queue[i]);
        }
    }
    return 0;
}