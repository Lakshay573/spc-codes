#include <stdio.h>
void swap(int *num1, int *num2);
int main() {
int a, b;
printf("Enter first number (a): ");
scanf("%d", &a);
printf("Enter second number (b): ");
scanf("%d", &b);
printf("\nBefore swapping: a = %d, b = %d\n", a, b);
swap(&a, &b);
printf("After swapping:  a = %d, b = %d\n", a, b);
return 0;
}
void swap(int *num1, int *num2) {
int temp;
temp = *num1;
*num1 = *num2;
*num2 = temp;
}