
#include <stdio.h>
#include <stdlib.h>

// Returns a pointer to dynamically allocated memory
int *myfunc(int m){

   /* 
    // Declaring a variable-length array (VLA) with automatic storage duration
    int A[m];

    // Initializing array elements
    for(int i = 0 ; i < m;i++){
        A[i] = i + 1;
    } 

    // Returning the address of a local array is invalid(By Logic)
    // because its lifetime ends when the function returns
    return A ;   
    */

    // Dynamically allocating memory for m integers on the heap
    int *p = malloc(m * sizeof(int));

    // Initializing the dynamically allocated array
    for(int i = 0 ; i < m;i++){
        p[i] = i + 1;
    } 

    // Returning the pointer to the allocated memory
    // The allocated memory remains valid after the function returns
    return p ;
}

// A function demonstrating the lifetime of local variables
void test(){

    // Declaring a local array with automatic storage duration
    int B[5];

    // Initializing the local array
    for(int i = 0; i < 5 ; i++){
        B[i] = 100 + i;
    }

    // Printing the array elements inside the function
    printf("Inside B \n");

    for(int i = 0; i < 5 ; i++){
        printf("%d ",B[i]);
    }
}

int main(){

    // Defining the number of elements
    int n = 5 ;

    // Calling myfunc and storing the returned pointer
    int *p = myfunc(n);

    // Calling test; its local array is created during this function call
    test();

    // Printing the dynamically allocated array after test returns
    printf("After test : \n");

    for(int i = 0; i < n ; i++){
        printf("%d ",p[i]);
    }
}
