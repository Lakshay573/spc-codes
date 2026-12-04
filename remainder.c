#include <stdio.h>

int main() {
    int dividend, divisor, remainder;

    printf("Enter dividend: ");
    scanf("%d", &dividend);

    printf("Enter divisor: ");
    scanf("%d", &divisor);
    
    if (divisor == 0) {
        
        printf("Error: division by zero is not allowed.\n");
        return 1;
    } 
    else 
    {
    remainder = dividend % divisor;
    }
    printf("The remainder is: %d\n", remainder);

    return 0;
}