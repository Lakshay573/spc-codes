#include <stdio.h>

int main() {
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (number < 100) {
        printf("%d is less than 100.\n", number);
    } else {
        printf("%d is not less than 100.\n", number);
    }

    return 0;
}