#include <stdio.h>

int main(){

    // Declare an integer array with 5 elements
    int myArray[5];

    // Ask the user to enter 5 numbers
    printf("please enter 4 numbers.\n");

    // Read 5 integers from the user and store them in the array
    for(int i = 0 ; i <= 4; i++){
        scanf("%d",&myArray[i]);
    }

    // Display the array elements in their original order
    printf("Be tartib :\n");

    for(int i=0;i<=4;i++){
        printf("%d ",myArray[i]);
    }

    // Display the array elements in reverse order
    printf("\n Baraks :\n");

    for(int i=4;i >=0;i--){
        printf("%d ",myArray[i]);
    }
}