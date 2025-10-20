#include <stdio.h>
#include <stdlib.h> // for malloc() and free()

int main() {
    int n;
    int *ptr; // pointer for dynamic array

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Allocate memory dynamically for n integers
    ptr = (int *)malloc(n * sizeof(int));

    // Check if malloc succeeded
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1; // Exit program
    }

    printf("\nMemory allocated for %d integers successfully.\n", n);

    // Input values
    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &ptr[i]);  // same as *(ptr + i)
    }

    // Display values
    printf("\nYou entered:\n");
    for (int i = 0; i < n; i++) {
        printf("ptr[%d] = %d | Address: %p\n", i, ptr[i], &ptr[i]);
    }

    // Calculate sum using pointer arithmetic
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(ptr + i);  // accessing using pointer
    }
    printf("\nSum of all elements: %d\n", sum);

    // Free the allocated memory
    free(ptr);
    printf("\nMemory freed successfully.\n");

    return 0;
}
