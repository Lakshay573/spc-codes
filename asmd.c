#include <stdio.h>
int main() {
    float num1, num2;
    float sum, difference, product, quotient;

    printf("Enter first number: ");
    scanf("%f", &num1);
    
    printf("Enter second number: ");
    scanf("%f", &num2);

    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;

    printf("\n--- Results ---\n");
    printf("Addition (%.2f + %.2f)       = %.2f\n", num1, num2, sum);
    printf("Subtraction (%.2f - %.2f)    = %.2f\n", num1, num2, difference);
    printf("Multiplication (%.2f * %.2f) = %.2f\n", num1, num2, product);

    if (num2 != 0) {
        quotient = num1 / num2;
        printf("Division (%.2f / %.2f)       = %.2f\n", num1, num2, quotient);
    } else {
        printf("Division (%.2f / %.2f)       = Error! Division by zero is undefined.\n", num1, num2);
    }

    return 0;
}
