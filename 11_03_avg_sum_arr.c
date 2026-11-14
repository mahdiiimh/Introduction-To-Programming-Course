#include <stdio.h>

// Define the number of elements in the array
#define SIZE 8

int main(){

    // Declare an array of 8 double values
    double x[SIZE];

    // Initialize the sum and declare a variable for the average
    double sum = 0, avg ;

    // Ask the user to enter 8 double values
    printf("please enter 8 doubles. \n");

    // Read the input values and calculate their sum
    for(int i=0; i<SIZE; i++){
        scanf("%lf",&x[i]);

        // Add the current array element to the sum
        sum = sum + x[i] ;
    }

/* 
    // Alternative approach: calculate the sum after reading all elements
    for(int i=0 ; i<8;i++){
        sum = sum + x[i] ;
    } 
*/

    // Calculate the number of elements in the array using sizeof
    int size = sizeof(x)/sizeof(x[0]);

    // Calculate the average by dividing the sum by the number of elements
    avg = sum / size; // SIZE 

    // Display the sum and average with two decimal places
    printf("Sum = %.2lf and avg= %.2lf\n",sum,avg);
}