#include <stdio.h>
double findSquare(double num);
int main() {
double number, result;
printf("Enter any number: ");
scanf("%lf", &number);
result = findSquare(number);
printf("The square of %.2lf is: %.2lf\n", number, result);
return 0;
}
double findSquare(double num) {
return num * num;
}