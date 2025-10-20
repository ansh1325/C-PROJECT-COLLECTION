#include <stdio.h>

int main()
{
    char operator;
    double num1;
    double num2;
    double result;
    int valid = 1;
    printf("Enter the first number ");
    scanf("%lf", &num1);
    printf("Enter the second number ");
    scanf("%lf", &num2);
    printf("Enter the operator ");
    scanf(" %c", &operator);

    switch (operator)
    {
    case '+':
        result = num1 + num2;
        break;
    case '-':
        result = num1 - num2;
        break;
    case '*':
        result = num1 * num2;
        break;
    case '/':
        if (num2 == 0)
        {
            printf("You can not divide by zero ");
            valid = 0;
            break;
        }
        else
        {
            result = num1 / num2;
        }
        break;

    default:
        printf("Invalid operator");
        valid = 0;
        break;
    }
    if (valid)
    {

        printf("Result: %lf", result);
    }
    return 0;
}