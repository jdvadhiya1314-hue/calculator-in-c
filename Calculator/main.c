#include <stdio.h>

int main() {
    char operator;
    double num1, num2, result;

    // Display menu
    printf("=== Simple Calculator ===\n");
    printf("Available operations: +, -, *, /\n");
    printf("Enter an operation (or 'q' to quit): ");

    // Get operator from user
    scanf(" %c", &operator);

    // Check if user wants to quit
    if (operator == 'q' || operator == 'Q') {
        printf("Goodbye!\n");
        return 0;
    }

    // Get two numbers from user
    printf("Enter first number: ");
    scanf("%lf", &num1);

    printf("Enter second number: ");
    scanf("%lf", &num2);

    // Perform calculation based on operator
    switch(operator) {
        case '+':
            result = num1 + num2;
            printf("%.2lf + %.2lf = %.2lf\n", num1, num2, result);
            break;

        case '-':
            result = num1 - num2;
            printf("%.2lf - %.2lf = %.2lf\n", num1, num2, result);
            break;

        case '*':
            result = num1 * num2;
            printf("%.2lf * %.2lf = %.2lf\n", num1, num2, result);
            break;

        case '/':
            // Check for division by zero
            if (num2 == 0) {
                printf("Error: Cannot divide by zero!\n");
            } else {
                result = num1 / num2;
                printf("%.2lf / %.2lf = %.2lf\n", num1, num2, result);
            }
            break;

        default:
            printf("Error: Invalid operator!\n");
            break;
    }

    return 0;
}