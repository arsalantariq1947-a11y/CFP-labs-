#include <stdio.h>

#define NUM_STUDENTS 50

void storeMarks(int *marks) {
    printf("Enter the marks of %d students:\n", NUM_STUDENTS);
    for (int i = 0; i < NUM_STUDENTS; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", marks + i); 
    }
}


void displayMarks(int *marks) {
    printf("\nMarks of the students are:\n");
    for (int i = 0; i < NUM_STUDENTS; i++) {
        printf("Student %d: %d\n", i + 1, *(marks + i)); 
    }
}

int main() {
    int marks[NUM_STUDENTS]; 

  
    storeMarks(marks);

   
    displayMarks(marks);

    return 0;
}