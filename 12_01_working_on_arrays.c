#include <stdio.h>

// Define the number of elements in the array
#define SIZE 5

// Function prototypes
int calculateSum(int arr[],int size);
int findMax(int arr[],int size);
void multiplyArray(int arr[],int size);
void printArray(int arr[],int size);

int main (){

    // Declare an integer array with 5 elements
    int myArray[SIZE];

    // Ask the user to enter 5 integers
    printf("please enter 5 numbers : \n");

    // Read 5 integers and store them in the array
    for(int i=0; i < SIZE ; i++){
        scanf("%d",&myArray[i]);
    }

    // Calculate the sum of all array elements
    int sum = calculateSum(myArray,SIZE);

    // Find the largest element in the array
    int max = findMax(myArray,SIZE);

    // Display the sum of array elements
    printf("SUM = %d \n",sum);

    // Display the maximum array element
    printf("MAX = %d \n",max);

    // Display the original array
    printArray(myArray,SIZE);

    // Multiply each array element by 2
    multiplyArray(myArray,SIZE);

    // Display the modified array
    printArray(myArray,SIZE);

}

// Calculate and return the sum of all array elements
int calculateSum(int arr[],int size){

    // Initialize the sum to zero
    int sum = 0;

    // Add each array element to the sum
    for (int i=0 ; i< size; i++){
        sum += arr[i];
    }

    // Return the calculated sum
    return sum ;
}

// Find and return the maximum element in the array
int findMax(int arr[],int size){

    // Assume the first element is the maximum
    int max = arr[0];

    // Compare the remaining elements with the current maximum
    for (int i = 1; i < size ; i++){

        // Update max if a larger element is found
        if(arr[i] > max){
            max = arr[i] ;
        }
    }

    // Return the maximum value
    return max; 
}

// Multiply each element of the array by 2
void multiplyArray(int arr[],int size){

    // Traverse the array and double each element
    for (int i=0; i< size ; i++){
        arr[i] *= 2 ;
    }
}

// Print all elements of the array
void printArray(int arr[],int size){

    // Traverse the array and print each element
    for(int i=0 ; i< size; i++){
        printf("%d ",arr[i]);
    }

    // Move to the next line after printing the array
    printf("\n");
}