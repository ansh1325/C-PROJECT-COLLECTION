#include <stdio.h>

int main() {
    printf("=== NESTED LOOPS IN C ===\n\n");

    printf("1. Printing a 3x3 grid of stars using nested loops:\n");
    for (int row = 1; row <= 3; row++) {
        for (int col = 1; col <= 3; col++) {
            printf("* ");
        }
        printf("\n"); // Move to next line after one row
    }

    printf("\n2. Printing a right-angled triangle of stars:\n");
    for (int row = 1; row <= 5; row++) {
        for (int col = 1; col <= row; col++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\n3. Printing multiplication table from 1 to 5:\n");
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 10; j++) {
            printf("%2d ", i * j); // %2d gives better alignment
        }
        printf("\n");
    }

    return 0;
}
