#include <stdio.h>

// Define the number of elements in the array
#define SIZE 10

int main(){

    // Declare an integer array with 10 elements
    int x[SIZE];

    // Initialize the sum of even numbers to 0
    // Initialize the product of odd numbers to 1
    int sum_even = 0, prod_odd = 1;

    // Ask the user to enter 10 integers
    printf("please enter 10 numbers.\n");

    // Read 10 integers and store them in the array
    for(int i=0 ; i < SIZE; i++){
        scanf("%d",&x[i]);
    }

    // Process all elements of the array
    for(int i = 0 ; i< SIZE ; i++){

        // Check whether the current element is even
        if(x[i] % 2 == 0){

            // Add the even number to the sum
            sum_even += x[i];

        }else {

            // Multiply the product by the current odd number
            prod_odd *= x[i];
        }
    }

    // Display the sum of even numbers and the product of odd numbers
    printf("Majmo zooj : %d zarb fardha : %d \n",sum_even,prod_odd);

}