#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two integers:\n");
    printf("a = ");
    scanf("%d", &a);
    printf("b = ");
    scanf("%d", &b);

    // Logical AND (&&)
    if (a > 0 && b > 0) {
        printf("\n[a > 0 && b > 0] => Both a and b are positive.\n");
    } else {
        printf("\n[a > 0 && b > 0] => At least one of a or b is NOT positive.\n");
    }

    // Logical OR (||)
    if (a > 0 || b > 0) {
        printf("[a > 0 || b > 0] => At least one of a or b is positive.\n");
    } else {
        printf("[a > 0 || b > 0] => Neither a nor b is positive.\n");
    }

    // Logical NOT (!)
    if (!(a == b)) {
        printf("[!(a == b)] => a is NOT equal to b.\n");
    } else {
        printf("[!(a == b)] => a is equal to b.\n");
    }

    // Ternary Operator Example 1
    int max = (a > b) ? a : b;
    printf("\nTernary: Max of a and b is %d\n", max);

    // Ternary Operator Example 2
    const char* result = (a % 2 == 0) ? "even" : "odd";
    printf("Ternary: a is %s\n", result);

    return 0;
}
