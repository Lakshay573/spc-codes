#include <stdio.h>
int main() {
int num;
int sum = 0;
printf("Enter numbers continuously");
while (1) {
scanf("%d", &num);
if (num == 0) {
break;
}
if (num > 0) {
sum += num;
}
}
printf("Sum of all positive numbers entered = %d\n", sum);
return 0;
}