#include <stdio.h>

// Function prototypes
void inputArray(int r, int c, int a[r][c]);
void printArray(int r, int c, int a[r][c]);
void transpose(int r, int c, int a[r][c],int b[c][r]);
void multiply(int r, int c, int a[r][c],int b[c][r],int res[c][c]);

int main(){

    // Declare variables for the number of rows and columns
    int m,n ;

    // Ask the user to enter the matrix dimensions
    printf("please enter rows and columns :\n");
    scanf("%d %d",&m,&n);

    // Declare a matrix X with m rows and n columns
    int X[m][n];

    // Declare the transpose matrix with n rows and m columns
    int XT[n][m];

    // Declare the result matrix for X transpose multiplied by X
    int result[n][n];

    // Read the elements of matrix X from the user
    inputArray(m,n,X);

    // Calculate the transpose of matrix X
    transpose(m,n,X,XT);

    // Multiply XT by X and store the result
    multiply(n,m,XT,X,result);

    // Display the original matrix
    printf("Matrix: \n");
    printArray(m,n,X);

    // Display the transpose matrix
    printf("Transpose: \n");
    printArray(n,m,XT);

    // Display the result of XT multiplied by X
    printf("X^T * X : \n");
    printArray(n,n,result);

    return 0 ;
}

// Read matrix elements from the user
void inputArray(int r, int c, int a[r][c]){

    // Traverse all rows and columns of the matrix
    for(int i = 0 ; i < r ; i++){
        for(int j = 0; j < c; j++){

            // Read each element and store it at position [i][j]
            scanf("%d", &a[i][j]);
        }
    }
}

// Display the elements of a matrix
void printArray(int r, int c, int a[r][c]){

    // Traverse the matrix row by row
    for(int i = 0 ; i < r ; i++){
        for(int j = 0; j < c; j++){

            // Print each element followed by a tab
            printf("%d\t",a[i][j]);
        }

        // Move to the next line after printing each row
        printf("\n");
    }
}

// Calculate the transpose of a matrix
void transpose(int r, int c, int a[r][c],int b[c][r]){

    // Traverse all elements of the original matrix
    for(int i = 0; i < r; i++){
        for(int j= 0; j<c;j++){

            // Swap the row and column indices when copying elements
            // The element at a[i][j] is stored at b[j][i]
            b[j][i] = a[i][j];
        }
    }
}

// Multiply two matrices and store the result in res
void multiply(int r, int c, int a[r][c],int b[c][r],int res[r][r]){

    // Traverse each row of the first matrix
    for(int i=0 ; i < r; i++){

        // Traverse each column of the second matrix
        for(int j=0; j < r; j++){

            // Initialize the current result element to zero
            res[i][j] = 0 ;

            // Calculate the dot product of row i and column j
            for(int k = 0; k < c ; k++){

                // Multiply corresponding elements and accumulate their sum
                res[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}