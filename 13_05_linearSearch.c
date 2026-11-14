#include <stdio.h>

// Define the number of elements in the array
#define SIZE 20

// Function prototype: Search for a key in the array and return its index
int linearSearch(const int array[], int key, size_t size);

int main(){

    // Declare an integer array and initialize all elements to zero
    int a[SIZE]= {0};

    // Initialize the array with even numbers starting from zero
    for(int i =0 ;i <SIZE; i++){
        a[i] = 2 * i ;
    }

    // Display all elements of the array
    for(int i =0 ;i <SIZE; i++){
        printf("%d ",a[i]) ;
    }

    // Define the value to be searched for
    int searchKey = 26 ;

    // Call the linearSearch function to find the search key
    int result = linearSearch(a, searchKey, SIZE);

    // Check whether the search key was found
    if(result != -1){

        // Display the index where the key was found
        printf("\n founded and in index : %d ", result);

    }else {

        // Display a message if the key was not found
        puts("\n Not founded\n");
    }

    return 0;
}

// Search for a key in the array using the Linear Search algorithm
int linearSearch(const int array[], int key, size_t size){

    // Traverse the array from the first element to the last element
    for(size_t n = 0; n < size ; n++){

        // Compare the current array element with the search key
        if(array[n]==key){

            // Return the index if the key is found
            return n;
        }
    }

    // Return -1 if the key does not exist in the array
    return -1 ;
}