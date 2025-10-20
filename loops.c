#include <stdio.h>

int main() {
    int i; // Variable for counting

    printf("=== FOR LOOP EXAMPLE ===\n");
    printf("Printing numbers from 1 to 5 using for loop:\n");
    for (i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n\n");
    for (i = 1; i <= 10; i++) {
        if(i==5){
            continue;
        }else if(i==8){
            break;
        }else{
            
            printf("%d ", i);
        }
    }
    printf("\n\n");

    printf("=== WHILE LOOP EXAMPLE ===\n");
    printf("Printing numbers from 1 to 5 using while loop:\n");
    i = 1; // Reset i
    while (i <= 5) {
        printf("%d ", i);
        i++;
    }
    printf("\n\n");

    printf("=== DO-WHILE LOOP EXAMPLE ===\n");
    printf("Printing numbers from 1 to 5 using do-while loop:\n");
    i = 1; // Reset i
    do {
        printf("%d ", i);
        i++;
    } while (i <= 5);
    printf("\n\n");

    // printf("=== NESTED LOOP EXAMPLE ===\n");
    // printf("Printing a 3x3 star pattern using nested for loops:\n");
    // for (int row = 1; row <= 3; row++) {
    //     for (int col = 1; col <= 3; col++) {
    //         printf("* ");
    //     }
    //     printf("\n");
    // }

    return 0;
}
