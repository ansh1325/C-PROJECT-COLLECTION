#include <stdio.h>

int main() {
    char names[5][50];  // Can store 5 names, each up to 49 characters
    int n;

    printf("How many names do you want to enter (max 5)? ");
    scanf("%d", &n);

    printf("Enter %d names:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%s", names[i]);  // Read a single word (no spaces)
    }

    printf("\nYou entered:\n");
    for (int i = 0; i < n; i++) {
        printf("Name %d: %s\n", i + 1, names[i]);
    }

    return 0;
}
