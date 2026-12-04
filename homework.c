#include <stdio.h>

int main() {
    int num;

    while (1) {
        scanf("%d", &num);

        if (num < 0) {
            continue;
        }

        if (num == 0) {
            break;
        }

        if (num % 7 == 0) {
            printf("%d\n", num);
        }
    }

    return 0;
}