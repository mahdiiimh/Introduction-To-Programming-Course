#include <stdio.h>

int main(){

    // Declare and initialize an integer array with 5 elements
    int x[5] = {10, 20, 30, 40, 50};

    // Calculate the number of elements in the array
    int size = sizeof(x)/sizeof(x[0]);

    // Temporary variable used for swapping array elements
    int tmp ;

    // Reverse the array by swapping elements from both ends
    // Only half of the array needs to be processed
    for(int i=0; i < size/2 ;i++){

        // Store the current element in a temporary variable
        tmp = x[i];

        // Move the corresponding element from the end to the current position
        x[i] = x[size-1-i];

        // Move the original current element to the corresponding position
        x[size-1-i] = tmp ;
    }

    // Display the array elements after reversing
    for (size_t i = 0; i < size; i++)
    {
       printf("%d ",x[i]);
    }

}