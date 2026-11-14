#include <stdio.h>

// Define the number of elements in the array
#define SIZE 4

int main(){

    // Declare and initialize an integer array
    int a[SIZE] = {4,1,3,2};

    // Outer loop: Control the number of bubble sort passes
    for (int pass =1 ; pass < SIZE ; pass++){

        // Inner loop: Compare adjacent elements and swap them if necessary
        for(size_t i=0; i < SIZE - 1;i++ ){

            // Check whether the current element is greater than the next element
            if(a[i]>a[i+1]){

                // Store the current element in a temporary variable
                int hold = a[i];

                // Move the next element to the current position
                a[i] = a[i+1];

                // Move the stored element to the next position
                a[i+1] = hold;
            }
        }
    }

    // Display the sorted array in ascending order
    for (size_t i = 0; i < SIZE; i++)
    {
        printf("%d ",a[i]);
    }

}