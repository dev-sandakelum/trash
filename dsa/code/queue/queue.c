#include <stdio.h>
#define SIZE 10
int front = -1 , rear = -1 ;
int arr[SIZE];
void enqueue();
void dequeue();
int show();


void enqueue(int new_value){
    if(rear == SIZE - 1){
        return;
    }
    if(front == -1){
        front = 0;
    }
    arr[++rear] = new_value;
}

int dequeue(){
    if (front == -1 || front > rear){
        return -1;
    }
    return arr[front++];
}

int show(){
    if(front == -1 || front > rear){
        return -1;
    }
    for(int i = front; i <= rear; i++){
        printf("%d . %d\n", i - front, arr[i]);
    }
    return 0;
}