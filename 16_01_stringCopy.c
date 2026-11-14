#include <stdio.h>

int main(){
    // Initialize a source string.
    char str[]="Mahdi Mahdiani";

    // Declare a destination array to store the copied string.
    char dest[15];

    // Declare an array of pointers to char.
    // Each pointer will point to one character in the destination array.
    char *ptr[15];

    int i ;

    // Copy each character from the source string to the destination array.
    for(i=0;str[i]!='\0';i++){

        // Make ptr[i] point to the corresponding element of dest.
        ptr[i] = &dest[i];

        // Copy the character through the pointer.
        *ptr[i] = str[i];
    }

    // Make the next pointer point to the last available position in dest.
    ptr[i] = &dest[i];

    // Append the null character to terminate the destination string.
    *ptr[i] = '\0';

    // Print the original string.
    printf("%s \n",str);

    // Print the copied string.
    printf("%s \n",dest); 

}