#include <stdio.h>
int main() {
int a, b, c, median;
printf("Enter three numbers: ");
scanf("%d %d %d", &a, &b, &c);
median = (a > b) ? 
((b > c) ? b : ((a > c) ? c : a)) : 
((a > c) ? a : ((b > c) ? c : b));
printf("The median (middle value) is: %d\n", median);
return 0;
}