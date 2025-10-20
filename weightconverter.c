#include <stdio.h>

int main() {
    int choice = 0;
    float pounds = 0.0;
    float kilogram = 0.0;

    printf("WEIGHT CONVERSION CALCULATOR\n");
    printf("Choose 1 for kilogram to pounds\n");
    printf("Choose 2 for pounds to kilograms\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter the weight in kg: ");
        scanf("%f", &kilogram);
        pounds = kilogram * 2.205;
        printf("The weight in pounds: %.2f lbs\n", pounds);

    } else if (choice == 2) {
        printf("Enter the weight in pounds: ");
        scanf("%f", &pounds);
        kilogram = pounds / 2.205;  // correct formula
        printf("The weight in kilograms: %.2f kg\n", kilogram);

    } else {
        printf("INVALID CHOICE! Choose 1 or 2.\n");
    }

    return 0;
}
