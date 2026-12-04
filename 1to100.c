#include <stdio.h>

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    
    if (num >= 1 && num <= 100) {
        printf("The number %d lies between 1 and 100.\n", num);
    } else {
        printf("The number %d does NOT lie between 1 and 100.\n", num);
    }

    return 0;
}