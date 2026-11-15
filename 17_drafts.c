
#include <stdio.h>
#include <stdlib.h>

// Function to be executed when the program terminates
void print(){
    printf("end of program");
}

// Another function to be executed at program termination
void test2(){
    printf("test");
}

int main(){

    // Registering print to be called at program termination
    atexit(print);

    // Registering test2 to be called at program termination
    // Functions registered with atexit are executed in reverse order
    // of registration (LIFO: Last In, First Out)
    atexit(test2);

/* 
    // Dynamically allocating memory for 5 integers using malloc
    int * ptr = malloc(5 * sizeof(int));

    // Checking whether memory allocation was successful
    if(ptr==NULL){
        printf("NOT ALLOCATED \n");
        return 1 ;
    }

    // Initializing the allocated memory
    for(int i =0 ; i < 5 ; i++){
        ptr[i] = i + 1;
    }

    // Printing the array elements
    for(int i =0 ; i < 5 ; i++){
        printf("%d ",ptr[i]);
    }

    // Releasing the allocated memory
    free(ptr); 
*/

/* 
    // Dynamically allocating memory for 5 integers using calloc
    // calloc initializes all allocated bytes to zero
    int * ptr = calloc(5,sizeof(int));

    // Checking whether memory allocation was successful
    if(ptr==NULL){
        printf("NOT ALLOCATED \n");
        return 1 ;
    }

    // Initializing the allocated memory
    for(int i =0 ; i < 5 ; i++){
        ptr[i] = i + 1;
    }

    // Printing the array elements
    for(int i =0 ; i < 5 ; i++){
        printf("%d ",ptr[i]);
    }

    // Accessing elements outside the allocated memory
    // These operations result in undefined behavior
    printf("\n %d ",*(ptr + 7));
    printf("\n %d ",ptr[6]);

    // Printing the pointer address
    printf("\n %p ",ptr);

    // Releasing the allocated memory
    free(ptr);

    // Printing the pointer value after deallocation
    // The pointer becomes a dangling pointer
    printf("\n %p ",ptr);

    // Assigning NULL to the pointer
    // This prevents it from holding the previous dangling address
    ptr = NULL ;

    // Printing the NULL pointer
    printf("\n %p ",ptr); 
*/

    // Dynamically allocating memory for 5 integers using malloc
    int * ptr = malloc(5 * sizeof(int));

    // Printing the initial memory address
    printf("%p \n ",ptr);

    // Checking whether memory allocation was successful
    if(ptr==NULL){
        printf("NOT ALLOCATED \n");
        return 1 ;
    }

    // Initializing the first 5 elements
    for(int i =0 ; i < 5 ; i++){
        ptr[i] = i + 1;
    }

    // Resizing the allocated memory to hold 10 integers
    // realloc may extend the existing block or move it to a new location
    int *temp = realloc(ptr,10*sizeof(int));

    // Checking whether reallocation was successful
    if(temp == NULL){

        // Printing an error message
        printf("ERROR");

        // The original memory block is still valid if realloc fails
        free(ptr);

        return 1;
    }

    // Updating ptr to point to the resized memory block
    ptr = temp ;

    // Printing the new memory address
    printf("%p \n ",ptr);

    // Initializing the additional 5 elements
    for(int i =5 ; i < 10 ; i++){
        ptr[i] = i + 1;
    }

    // Printing all 10 elements
    for(int i =0 ; i < 10 ; i++){
        printf("%d ",ptr[i]);
    }

    // Releasing the dynamically allocated memory
    free(ptr); 

    // Returning 0 indicates successful program termination
    // Registered atexit functions are executed after main terminates
    return 0 ;
}
