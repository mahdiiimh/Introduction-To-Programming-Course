#include <stdio.h>

// Function prototypes
void mergeSort(int array[], size_t length);
void merge(int array[], size_t left, size_t mid, size_t right);
void printArray(const int array[], size_t length);

int main(void) {

    // Declare and initialize an integer array
    int numbers[] = {8, 2, 4, 1, 3, 7, 6, 5};

    // Calculate the number of elements in the array
    size_t length = sizeof(numbers) / sizeof(numbers[0]);

    // Display the original array
    printf("Original array: ");
    printArray(numbers, length);

    // Sort the array using the Merge Sort algorithm
    mergeSort(numbers, length);

    // Display the sorted array
    printf("Sorted array: ");
    printArray(numbers, length);

    return 0;
}

// Recursively divide the array into smaller subarrays and sort them
void mergeSort(int array[], size_t length) {

    // Base case: An array with fewer than two elements is already sorted
    if (length < 2) {
        return;
    }

    // Calculate the midpoint to divide the array into two halves
    size_t mid = length / 2;
    // mid = 2

    // Recursively sort the left half of the array
    mergeSort(array, mid);

    // Recursively sort the right half of the array
    // array + mid points to the first element of the right half
    mergeSort(array + mid, length - mid);

    // Merge the two sorted halves into a single sorted section
    merge(array, 0, mid - 1, length - 1);
}

// Merge two sorted subarrays into one sorted subarray
void merge(int array[], size_t left, size_t mid, size_t right) {

    // Calculate the number of elements in the left and right subarrays
    size_t n1 = mid - left + 1;
    size_t n2 = right - mid;

    // Create temporary arrays to store the elements of both subarrays
    int L[n1], R[n2];

    // Copy elements from the left subarray into the temporary array L
    for (size_t i = 0; i < n1; i++) {
        L[i] = array[left + i];
    }

    // Copy elements from the right subarray into the temporary array R
    for (size_t j = 0; j < n2; j++) {
        R[j] = array[mid + 1 + j];
    }

    // Initialize indices for the left array, right array, and original array
    size_t i = 0, j = 0, k = left;

    // Compare elements from both temporary arrays and copy the smaller one
    while (i < n1 && j < n2) {

        // If the current element in L is smaller than or equal to the element in R
        if (L[i] <= R[j]) {
            array[k++] = L[i++];
        } else {

            // Otherwise, copy the current element from the right temporary array
            array[k++] = R[j++]; 
            // array[k] = R[j];
            // k++; j++;
        }
    }

    // Copy any remaining elements from the left temporary array
    while (i < n1) {
        array[k++] = L[i++];
        // array[k] = L[i];
        // k++; i++;
    }

    // Copy any remaining elements from the right temporary array
    while (j < n2) {
        array[k++] = R[j++];
    }
}

// Print all elements of the array
void printArray(const int array[], size_t length) {

    // Traverse the array and display each element
    for (size_t i = 0; i < length; i++) {
        printf("%d ", array[i]);
    }

    // Move to the next line after printing the array
    printf("\n");
}