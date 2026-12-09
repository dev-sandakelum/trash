#include <stdio.h>

#define SIZE 15
int top = -1 ;
int stack[SIZE];

void push(int element){
    if(top == SIZE - 1){
        return;
    }
    stack[++top] = element;
}

int pop(){
    if(top < 0) return (-1);
    return stack[top--];
}

int peek(){
    if(top < 0) return  (-1);
    return stack[top];
}

void display(){
    if(top < 0) return;
    for(int i = 0 ; i <= top ; i++ ){
        printf("%d, " , stack[i]);
    }
}




