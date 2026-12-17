#include <stdio.h>
#include <stdlib.h>

// Defines a structure to store a date.
typedef struct {
    int year, month, day ;
} Date ;

// Defines a structure to store student information.
typedef struct {
    int id ;
    char name[30];
    Date birth ;
    float grades[3];
    float avg ;
} Student; 

// Calculates the average of three grades and stores the result in the student structure.
void computeAverage(Student * s){
    float sum = 0 ;
    // Adds all three grades.
    for (int i = 0 ; i < 3 ; i++){
        sum += s->grades[i];
    }
    // Calculates and stores the average grade.
    s->avg = sum / 3 ;
}

// Displays the student's information.
// Uses a const pointer to prevent modifying the original structure.
void printStudent(const Student * s){
    printf("%d %s %04d/%02d/%02d avg = %.2f\n",
        s->id, s->name,
        s->birth.year, s->birth.month, s->birth.day,
        s->avg
    );
}

// Finds and returns a pointer to the student with the highest average.
// Returns a pointer to a constant Student to prevent modification through the returned pointer.
const Student *findBest(const Student *arr,int n){
    // Assumes the first student has the highest average initially.
    const Student *best = &arr[0] ;
    // Searches the remaining students for a higher average.
    for(int i=1 ; i < n ; i++){
        if(arr[i].avg > best->avg){
            // Updates best to point to the student with the higher average.
            best = &arr[i];
        }
    }
    // Returns a pointer to the student with the highest average.
    return best;
}

// Sorts students in descending order based on their average grades.
void sortByAvg(Student *arr,int n){
    // Outer loop controls the sorting passes.
    for(int i=0 ; i < n ; i++){
        // Compares adjacent students.
        for(int j=0 ; j < n -1 ; j++){
            if(arr[j].avg < arr[j+1].avg){
                // Swaps two adjacent Student structures.
                Student tmp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = tmp ;
            }
        }
    }
}

int main(){
    int n ;
    puts("please enter n : ");
    scanf("%d",&n);
    // Checks whether the number of students is valid.
    if(n <= 0){
        return 1;
    }

    // Dynamically allocates memory for n Student structures.
    Student *arr = malloc(n * sizeof(*arr));
    // Checks whether memory allocation was successful.
    if(arr==NULL){
        return 1;
    }

    // Reads information for each student.
    for(int i = 0 ; i < n; i++){
        // Points to the current student in the array.
        Student *s = &arr[i];
        // Reads the student's ID, name, birth date, and three grades.
        if(scanf("%d %29s %d %d %d %f %f %f",
            &s->id, s->name,
            &s->birth.year, &s->birth.month, &s->birth.day,
            &s->grades[0],&s->grades[1],&s->grades[2]) != 8){
                // Releases allocated memory if input is invalid.
                free(arr);
                return 1;
            }
            // Computes the current student's average grade.
            computeAverage(s);
    }

    // Finds and displays the student with the highest average.
    printf("Best : \n");
    printStudent(findBest(arr,n));

    // Sorts all students by average grade in descending order.
    sortByAvg(arr,n);

    // Displays all students after sorting.
    for(int i =0 ; i < n ; i++){
        printStudent(&arr[i]);
    }

}