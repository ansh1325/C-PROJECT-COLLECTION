#include <stdio.h>

// Define a structure to store student information
struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    // Declare a structure variable
    struct Student s1;

    // Taking input for the student
    printf("Enter student name: ");
    scanf("%49s", s1.name); // Use %49s to prevent buffer overflow
    printf("Enter roll number: ");
    scanf("%d", &s1.roll);
    printf("Enter marks: ");
    scanf("%f", &s1.marks);

    // Display the information
    printf("\n--- Student Details ---\n");
    printf("Name: %s\n", s1.name);
    printf("Roll Number: %d\n", s1.roll);
    printf("Marks: %.2f\n", s1.marks);

    // YOU CAN ALSO TRY TO MAKE A PROGRAM ENTERING DETAILS OF NUMBER OF STUDENTS INPUT BY USER USING FOR LOOPS 

    return 0;
}
