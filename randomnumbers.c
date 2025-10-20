#include <stdio.h>
#include <stdlib.h>   // For rand() and srand()
#include <time.h>     // For time()


// Random number=(rand()%(max−min+1))+min


int main() {
    // Seed the random number generator with the current time
    srand(time(0));

    printf("=== RANDOM NUMBERS IN C ===\n\n");

    printf("1. Generating 5 random numbers between 0 and RAND_MAX:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d\n", rand());
    }

    printf("\n2. Generating 5 random numbers between 1 and 10:\n");
    for (int i = 0; i < 5; i++) {
        int randomNumber = (rand() % 10) + 1; // Range 1–10
        printf("%d ", randomNumber);
    }

    printf("\n\n3. Rolling a dice (1 to 6):\n");
    int dice = (rand() % 6) + 1;
    printf("You rolled: %d\n", dice);

    printf("\n4. Generating random floating-point numbers between 0 and 1:\n");
    for (int i = 0; i < 5; i++) {
        float randomFloat = (float)rand() / RAND_MAX;
        printf("%.3f ", randomFloat);
    }

    printf("\n\nTip: Using srand(time(0)) ensures you get different random numbers each time you run the program.\n");

    return 0;
}
