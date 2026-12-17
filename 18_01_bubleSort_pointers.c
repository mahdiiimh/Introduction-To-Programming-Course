#include <stdio.h>

// Sorts the array in ascending order using the Bubble Sort algorithm.
void bubbleSort_inc(int A[],int n){
    int i,j,temp;
    // Outer loop controls the number of passes.
    for(int i = 0; i <n -1;i++){
        // Inner loop compares adjacent elements and moves the largest element to the end.
        for(j=0;j<n-i-1;j++){
            if(A[j]>A[j+1]){
                // Swaps two adjacent elements if they are in the wrong order.
                temp = A[j];
                A[j] = A[j+1];
                A[j+1] = temp;
            }
        }
    }
}

// Sorts the array in descending order using the Bubble Sort algorithm.
void bubbleSort_dec(int A[],int n){
    int i,j,temp;
    // Outer loop controls the number of passes.
    for(int i = 0; i <n -1;i++){
        // Inner loop compares adjacent elements and moves the smallest element to the end.
        for(j=0;j<n-i-1;j++){
            if(A[j]< A[j+1]){
                // Swaps two adjacent elements if they are in the wrong order.
                temp = A[j];
                A[j] = A[j+1];
                A[j+1] = temp;
            }
        }
    }
}

// Comparison function for ascending order.
// Returns nonzero if the first argument is greater than the second.
int ascending(int a, int b){
    return a > b;
}

// Comparison function for descending order.
// Returns nonzero if the first argument is less than the second.
int descending(int a, int b){
    return a < b;
}

// Sorts the array using Bubble Sort and a comparison function passed as a function pointer.
void bubbleSort(int A[],int n,int (*compare)(int,int)){
    int temp;
    // Outer loop controls the number of passes.
    for(int i = 0; i <n -1;i++){
        // Inner loop compares adjacent elements.
        for(int j=0;j<n-i-1;j++){
            // Calls the comparison function to determine whether a swap is needed.
            if(compare(A[j],A[j+1])){
                // Swaps two adjacent elements.
                temp = A[j];
                A[j]=A[j+1];
                A[j+1]= temp; 
            }
        }
    }
}

int main(){
    int A[] = {5,2,8,1,9,3};
    // Calculates the number of elements in the array.
    int n = sizeof(A)/sizeof(A[0]);
    int choice ;
    printf("1 for ascendig\n");
    printf("2 for descendig\n");
    for(int i=0; i < n;i++){
        printf("%d ",A[i]);
    }
    printf("\n");
    scanf("%d",&choice);
    if(choice == 1){
        // Passes the ascending comparison function to Bubble Sort.
        bubbleSort(A,n,ascending);
    }else if(choice == 2){
        // Passes the descending comparison function to Bubble Sort.
        bubbleSort(A,n,descending);
    }else {
        printf("Invalid CHoice");
    }

    for(int i=0; i < n;i++){
        printf("%d ",A[i]);
    }
}