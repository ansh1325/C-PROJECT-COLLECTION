#include <stdio.h>
#include <stdlib.h> // for calloc() and free()

int main() {
    int n;
    int *arr;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Allocate memory using calloc
    arr = (int *)calloc(n, sizeof(int));

    // Check if memory allocation succeeded
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("\nMemory successfully allocated for %d integers using calloc.\n", n);

    // Display initial values (should all be 0)
    printf("\nInitial values (calloc sets them to 0):\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = %d | Address: %p\n", i, arr[i], &arr[i]);
    }

    // Input new values
    printf("\nEnter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Display user-entered values
    printf("\nYou entered:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = %d | Address: %p\n", i, arr[i], &arr[i]);
    }

    // Calculate average
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    float avg = (float)sum / n;
    printf("\nAverage = %.2f\n", avg);

    // Free the allocated memory
    free(arr);
    printf("\nMemory freed successfully.\n");

    return 0;
}
