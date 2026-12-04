#include <stdio.h>
int main() 
{
float units, amount = 0, total_bill;


printf("Enter total electricity units consumed:");
scanf("%f", &units);


if (units <= 100) {
amount = units * 2;

} else if (units <= 300)
{

    amount = (100 * 2) + ((units - 100) * 3);
} 
else if (units <= 600)
{
amount = (100 * 2) + (200 * 3) + ((units - 300) * 5);
} 
else
{
amount = (100 * 2) + (200 * 3) + (300 * 5) + ((units - 600) * 8);
}


total_bill = amount + 100;

printf("\n--- Electricity Bill ---\n");
printf("Units Consumed: %.2f\n", units);
printf("Base Energy Charge: %.2f\n", amount);
printf("Additional Fixed Charge: 100.00\n");
printf("Total Bill Amount: %.2f\n", total_bill);


return 0;
}