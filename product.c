#include <stdio.h>

int main() {
    int number1, number2, product;

    
    printf("Enter two integers: ");

   
    scanf("%d %d", &number1, &number2);

   
    product = number1 * number2;

    
    printf("The product of %d and %d is: %d\n", number1, number2, product);

    return 0;
}