#include <stdio.h>

#define SIZE 5

// Function prototype: sorts the array using the Bubble Sort algorithm.
void bubbleSort(int * const array, size_t size);

int main(){
    // Initialize an array with five elements.
    int a[SIZE] = {2 ,8 , 4, 3, 1};

    // Print the original array.
    for(int i = 0 ; i < SIZE ; i++){
        printf("%d ",a[i]);
    }
    printf("\n");

    // Sort the array in ascending order.
    bubbleSort(a,SIZE);

    printf("\n");

    // Print the sorted array.
    for(int i = 0 ; i < SIZE ; i++){
        printf("%d ",a[i]);
    }

    return 0;
}

// Example of the array after the first pass: 2 1 4 3 8

void bubbleSort(int * const array,size_t size){

    // Function prototype for swapping the values of two array elements.
    void swap(int *elementPtr1,int *elementPtr2);

    // Each pass moves the largest unsorted element to its correct position.
    for(int pass = 0; pass + 1 < size  ; pass++){ // pass = 2

        // Compare adjacent elements in the unsorted portion of the array.
        // The number of comparisons decreases after each pass.
        for(size_t j = 0 ; j < size - pass - 1 ;j++){ // j = 2

            // Swap adjacent elements if they are in the wrong order.
            if(array[j]>array[j + 1]){
                swap(&array[j],&array[j + 1]);

            }
        }

        // Print the current state of the array after each pass.
        for(int z = 0 ; z < size ; z++){
            printf("%d ", array[z]);

        }
        printf("\n");
    }
}

// Swaps the values stored at the two memory addresses.
void swap(int *elementPtr1,int *elementPtr2){

    // Temporarily store the value pointed to by elementPtr1.
    int hold = *elementPtr1;

    // Copy the second value into the first memory location.
    *elementPtr1 = *elementPtr2 ;

    // Copy the original first value into the second memory location.
    *elementPtr2 = hold ;
}