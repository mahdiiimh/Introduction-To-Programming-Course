#include <stdio.h>

int main(){

    /*
    // Declare an integer variable and initialize it to 10.
    int x = 10 ;

    // Declare an integer array with 20 elements, all initialized to zero.
    int array[20] = {0};

    // Declare a pointer to int and initialize it with the address of x.
    int *ptr = &x ;

    // The array name represents the address of its first element in this expression.
    int *ptr_2 = array ;

    // Declare a character variable and a pointer to char.
    char z = 'c';
    char *ptrC = &z ;

    // Print the size of an integer variable.
    printf("int : %zu \n",sizeof(x));

    // Print the total size of the array in bytes.
    printf("int array : %zu \n",sizeof(array));

    // Print the size of a pointer to int.
    printf("ptr to int : %zu \n",sizeof(ptr));

    // Print the size of another pointer to int.
    printf("ptr to int array : %zu \n",sizeof(ptr_2));

    // Print the size of a pointer to char.
    printf("ptr to char : %zu \n",sizeof(ptrC));
    */

    /*
    // Declare and initialize three integer variables.
    int x = 6 ;
    int N = 4 ;
    int z = 10 ;

    // Declare two pointers to int.
    int *ptr1, *ptr2 ;

    // Initialize ptr3 with the address of z.
    int *ptr3 = &z;

    // Assign the addresses of x and N to ptr1 and ptr2.
    ptr1 = &x ;
    ptr2 = &N ;

    // Print the addresses stored in the pointers.
    printf("ptr 1 = %u , ptr 2  = %u, ptr 3  = %u \n",ptr1, ptr2, ptr3);

    // Subtract two pointers and store the result in x.
    x = ptr1 - ptr3 ;

    // Compare the addresses stored in ptr1 and ptr2.
    printf("%d \n", ptr1 < ptr2);
    */

    /*
    // Declare the number of elements in the array.
    int n = 10;

    // Initialize an array with ten integer elements.
    int arr[]={1,2,3,4,5,6,7,8,9,10};

    // Initialize ptr with the address of the first array element.
    int *ptr = arr;

    // Print the initial address stored in ptr.
    printf("%p\n",ptr);

    // Declare counters for even and odd numbers.
    int count_even = 0;
    int count_odd = 0;

    // Traverse the array using pointer arithmetic.
    for(int i=0 ; i<n;i++){

        // Dereference ptr to access the current array element.
        if(*ptr %2 ==0){
            count_even++;
        }

        // Check whether the current element is odd.
        if(*ptr % 2 !=0){
            count_odd++;
        }

        // Move the pointer to the next array element.
        ptr++;

        // Print the address stored in ptr after incrementing it.
        printf("%p\n",ptr);
    }

    // Reset ptr to point to the first element of the array.
    ptr = arr ;

    // Print the number of even and odd elements.
    printf("%d \t %d \n",count_even,count_odd);

    // Access the sixth element using pointer arithmetic.
    printf("%d \n",*(ptr + 5));

    // Access the sixth element using the array name and pointer arithmetic.
    printf("%d \n",*(arr + 5));

    // Access the sixth element using pointer-style indexing.
    printf("%d \n",ptr[5]);

    // This operation is invalid because an array name is not a modifiable pointer.
    arr += 3;
    */

    /*
    // Declare and initialize three integer variables.
    int v1 = 10;
    int v2 = 20;
    int v3 = 30;

    // Declare an array of three pointers to int.
    // Each pointer stores the address of one integer variable.
    int *ptr_arr[3] = {&v1,&v2,&v3};

    // Traverse the pointer array and access the values and addresses.
    for(int i = 0; i < 3 ; i++){
        printf("value %d : %d , address : %p \n",i+1,*ptr_arr[i],ptr_arr[i]);
    }
    */

    // Declare an integer array with six elements, all initialized to zero.
    int a[6] = {0};

    // Point p to the second element of the array.
    int *p = &a[1];

    // Point q to the sixth element of the array.
    int *q = &a[5];

    // Subtract two pointers pointing to elements of the same array.
    // The result is the number of array elements between the two pointers.
    // %td is the format specifier used to print a ptrdiff_t value.
    printf("%td",q-p); // %td : ptrdiff_t

    return 0;
}