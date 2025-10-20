#include <stdio.h>

int main() {
    int n, i;
    int numbers[100]; // Declare an array of size 100
    int sum = 0;
    float average;

    printf("Enter how many numbers you want (max 100): ");
    scanf("%d", &n);

    // Input elements into the array
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    // Display all elements
    printf("\nYou entered:\n");
    for (i = 0; i < n; i++) {
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }

    // Calculate sum
    for (i = 0; i < n; i++) {
        sum += numbers[i];
    }

    // Calculate average
    average = (float)sum / n;

    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f\n", average);

    return 0;
}
