#include <stdio.h>

// Function prototypes
void swap(int array[],size_t first, size_t second);
void selectionSort(int array[],size_t length);
void printArray(const int array[],size_t length);

int main () {

    // Declare and initialize an integer array
    int numbers[] = {8,2,8,1,1};

    // Calculate the number of elements in the array
    size_t length = sizeof(numbers)/sizeof(numbers[0]);

    // Display the original array
    printf("Original Array : \n");
    printArray(numbers,length);

    // Sort the array using the Selection Sort algorithm
    selectionSort(numbers,length);

    // Display the sorted array
    printf("After Sort : \n");
    printArray(numbers,length);

}

// Sort the array in ascending order using Selection Sort
void selectionSort(int array[],size_t length){

    // Outer loop: Traverse the array up to the second-to-last element
    for(size_t i = 0; i < length -1 ; i++){

        // Assume the first element of the unsorted portion is the smallest
        size_t smallest = i ;

        // Search for the smallest element in the remaining unsorted portion
        for(size_t j = i + 1 ; j < length ; j++){

            // Update the index of the smallest element if a smaller value is found
            if(array[j] < array[smallest]){
                smallest = j;
            }
        }

        // Swap the smallest element with the first element of the unsorted portion
        swap(array,i,smallest);
    }
}

// Swap two elements of the array using their indices
void swap(int array[],size_t first, size_t second){

    // Temporarily store the first element
    int tmp = array[first];

    // Move the second element to the first position
    array[first] = array[second];

    // Move the original first element to the second position
    array[second] = tmp;
}

// Print all elements of the array
void printArray(const int array[],size_t length){

    // Traverse the array and display each element
    for(size_t i =0; i<length;i++){
        printf("%d ",array[i]);
    }

    // Move to the next line after printing the array
    printf("\n");
}