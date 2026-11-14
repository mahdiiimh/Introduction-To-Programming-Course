#include <stdio.h>

// Number of responses collected from the survey
#define RESPONSES_SIZE 20

// Size of the frequency array (indices 0 through 5)
#define FREQUENCY_SIZE 6

int main(){

    // An array containing 20 survey responses.
    // Each element represents a rating between 1 and 5.
    int responses[RESPONSES_SIZE] =
    {1, 2, 5, 4, 3, 5, 2, 1, 3, 1, 4, 3, 3, 3, 2, 3, 3, 2, 2, 5};

    // An array used to count the frequency of each rating.
    // All elements are initialized to zero.
    int frequency[FREQUENCY_SIZE]= {0};

    // Process all responses stored in the responses array
    for (size_t answer = 0; answer <RESPONSES_SIZE; answer++){

        // Use the current response as an index into the frequency array.
        // Increment the frequency of the corresponding rating.
        ++frequency[responses[answer]];
    }

    // Display the column headings
    printf("%s%12s\n","Rating","Frequency");

    // Display the frequency of each rating from 1 to 5.
    // Index 0 is skipped because ratings start from 1.
    for(size_t rating = 1; rating< FREQUENCY_SIZE; rating++){

        // Print the rating and its corresponding frequency
        printf("%6zu%12d\n",rating,frequency[rating]);
    }
}