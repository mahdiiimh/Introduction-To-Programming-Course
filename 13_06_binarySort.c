#include <stdio.h>

// Define the number of elements in the array
#define SIZE 9

// Function prototype for Binary Search
int binarySearch(int a[], int key, size_t low, size_t high);

int main(){

    // Declare an integer array and initialize all elements to zero
    int a[SIZE]= {0};

    // Initialize the array with values from 0 to SIZE - 1
    for(int i =0 ;i <SIZE; i++){
        a[i] = 1 * i ;
    }

    // Display all elements of the array
    for(int i =0 ;i <SIZE; i++){
        printf("%d ",a[i]) ;
    }

    // Define the value to be searched for
    int searchKey = 5 ;

    // Call Binary Search with the initial search range (0 to SIZE - 1)
    int result = binarySearch(a, searchKey, 0,SIZE - 1);

    // Check whether the search key was found
    if(result != -1){

        // Display the index where the key was found
        printf("\n founded and in index : %d ", result);

    }else {

        // Display a message if the key was not found
        puts("\n Not founded\n");
    }

}

// Search for a key in a sorted array using the Binary Search algorithm
int binarySearch(int a[], int key, size_t low, size_t high){

    // Continue searching while the search range is valid
    while (low <= high)
    {
        // Calculate the middle index of the current search range
        size_t middle =(low + high) / 2 ;

        // Check whether the middle element matches the search key
        if(key == a[middle]){
            return middle ;

        // If the key is smaller, continue searching in the left half
        }else if(key < a[middle]){
            high = middle - 1 ;

        // If the key is larger, continue searching in the right half
        }else {
            low = middle + 1 ;
        }
    }

    // Return -1 if the search key is not found
    return -1 ; 
}