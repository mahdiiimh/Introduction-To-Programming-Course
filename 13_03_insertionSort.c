#include <stdio.h>

// Function prototypes
void insertionSort(int array[],size_t length);
void printArray(const int array[],size_t length);

int main(){

    // Declare and initialize an integer array
    int numbers[] = {8,2,4,1,3};

    // Calculate the number of elements in the array
    size_t length = sizeof(numbers)/sizeof(numbers[0]);

    // Display the original array
    printf("Original Array : \n");
    printArray(numbers,length);

    // Sort the array using the Insertion Sort algorithm
    insertionSort(numbers,length);

    // Display the sorted array
    printf("After Sort : \n");
    printArray(numbers,length);

    return 0; 
}

// Sort the array in ascending order using Insertion Sort
void insertionSort(int array[],size_t length){

    // Start from the second element because the first element is considered sorted
    for(size_t i = 1; i < length; i++){

        // Store the index of the current element to be inserted
        size_t moveItem = i ;

        // Store the current element in a temporary variable
        int insert = array[i];

        // Shift larger elements one position to the right
        // Continue until the correct position for insert is found
        while (moveItem > 0 && array[moveItem - 1] > insert)
        {       
            // Move the previous element one position to the right
            array[moveItem] = array[moveItem - 1];

            // Move one position to the left
            moveItem--;
        }

        // Insert the stored element into its correct position
        array[moveItem] = insert ;
    }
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