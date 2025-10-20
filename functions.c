#include <stdio.h>

// Function declarations (prototypes)
void greet(); // No parameters, no return
int add(int a, int b); // Takes two integers, returns an integer
void printResult(int result); // Takes one integer, returns nothing

int main() { 
    int num1, num2, sum;

    greet();  // Call the greet function

    // Get input from user
    printf("Enter two numbers to add: ");
    scanf("%d %d", &num1, &num2);

    sum = add(num1, num2);  // Call add function with arguments
    printResult(sum);       // Call printResult function to show the result

    return 0;
}

// Function Definitions

// 1. A simple function that prints a message
void greet() {
    printf("Welcome to the Function Demo Program!\n\n");
}

// 2. A function that adds two numbers and returns the result
int add(int a, int b) {
    return a + b;
}

// 3. A function that prints the result
void printResult(int result) {
    printf("The sum is: %d\n", result);
}
