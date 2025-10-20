#include <stdio.h>
#include <stdlib.h>

int main() {
    int *numbers;
    int n, new_n;

    printf("How many numbers do you want to enter initially? ");
    scanf("%d", &n);

    // Step 1: Allocate initial memory using malloc
    numbers = (int *)malloc(n * sizeof(int));

    if (numbers == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Step 2: Input initial elements
    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    printf("\nYou entered: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }

    // Step 3: Resize memory using realloc
    printf("\n\nHow many numbers do you want in total now? ");
    scanf("%d", &new_n);

    int *temp = realloc(numbers, new_n * sizeof(int));

    if (temp == NULL) {
        printf("Reallocation failed!\n");
        free(numbers);  // always free old memory on failure
        return 1;
    }

    numbers = temp; // assign only if realloc succeeded

    // Step 4: If new size is larger, input extra elements
    if (new_n > n) {
        printf("Enter %d more numbers:\n", new_n - n);
        for (int i = n; i < new_n; i++) {
            scanf("%d", &numbers[i]);
        }
    }

    // Step 5: Print all numbers
    printf("\nFinal list of numbers:\n");
    for (int i = 0; i < new_n; i++) {
        printf("%d ", numbers[i]);
    }

    // Step 6: Free memory
    free(numbers);
    printf("\n\nMemory successfully freed.\n");

    return 0;
}
