#include <stdio.h>
#define SIZE 7

int arr[] = [ 4 , 6 , 5 , 3 , 10 , 4 , 12 ];

void selectionSort(){
    for(int i = 0 ; i < SIZE - 1 ; i++){
        int min = i;
        for(int j = i + 1 ; j < SIZE ; j++){
            if(arr[j] < arr[min]){
                min = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }

}

void insertionSort(){
    for(int i = 1 ; i < SIZE ; i++){
        int key = arr[i];
        int j = i - 1;

        while(j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void bubbleSort(){
    for(int i = 0 ; i < SIZE - 1 ; i++){
        for(int j = 0 ; j < SIZE - 1 - i ; j++){
            if(arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

