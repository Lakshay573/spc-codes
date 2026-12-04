#include <stdio.h>
int main() {
int attendance , number;
printf("Enter attendance of student:");
scanf("%d" , &attendance);
printf("Enter marks of student:");
scanf("%d", &number);
if(attendance >= 75 && number >= 40)
{
    printf("student is pass.");
}
else{
    printf("student is fail");
}
return 0;
}