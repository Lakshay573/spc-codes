#include <stdio.h>
int main() {
int number;
printf("Enter the number:");
scanf("%d", &number);
if (number > 0)
{
printf("the number %d is positive. \n", number);
}
if(number < 0)
{
    printf("the number %d is negetive. \n", number);
}
if(number == 0)
{
    printf("the number %d is zero. \n", number);
}
return 0;
}