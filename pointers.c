#include <stdio.h>

// Function that uses pointer as parameter
void swap(int *a, int *b) {
    int temp = *a;  // store value pointed by a
    *a = *b;        // put value of b in a
    *b = temp;      // put old value of a in b
}

int main() {
    int x = 10;
    int *p;  // pointer variable declaration

    // Assign address of x to p
    p = &x;

    printf("=== Pointer Basics ===\n");
    printf("Value of x: %d\n", x);
    printf("Address of x (&x): %p\n", &x);
    printf("Pointer p stores: %p\n", p);
    printf("Value at address p (*p): %d\n", *p);

    // Change x using pointer
    *p = 20;
    printf("\nAfter changing *p = 20;\n");
    printf("Value of x: %d\n", x);

    // Pointer arithmetic with arrays
    int arr[3] = {10, 20, 30};
    int *ptr = arr;  // same as &arr[0]

    printf("\n=== Pointer with Arrays ===\n");
    for (int i = 0; i < 3; i++) {
        printf("arr[%d] = %d | *(ptr + %d) = %d | Address: %p\n",
               i, arr[i], i, *(ptr + i), (ptr + i));
    }

    // Using pointers with functions
    int a = 5, b = 9;
    printf("\n=== Pointer with Functions ===\n");
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap:  a = %d, b = %d\n", a, b);

    // Pointer to pointer
    int y = 50;
    int *py = &y;
    int **ppy = &py;

    printf("\n=== Pointer to Pointer ===\n");
    printf("Value of y: %d\n", y);
    printf("Value using *py: %d\n", *py);
    printf("Value using **ppy: %d\n", **ppy);
    printf("Address of y (&y): %p\n", &y);
    printf("Address stored in py: %p\n", py);
    printf("Address stored in ppy: %p\n", ppy);

    return 0;
}
