#include <stdio.h>
struct Product {
int id;
char name[50];
float price;
int quantity;
};
int main() {
struct Product p;
float totalBill, discount = 0.0, finalBill;
printf("Enter Product ID: ");
scanf("%d", &p.id);
printf("Enter Product Name: ");
scanf(" %[^\n]", p.name); 
printf("Enter Price per Unit (in Rs): ");
scanf("%f", &p.price);
printf("Enter Quantity Purchased: ");
scanf("%d", &p.quantity);
totalBill = p.price * p.quantity;
if (totalBill > 5000) {
discount = totalBill * 0.10;
}
finalBill = totalBill - discount;
printf("\n--- BILL RECEIPT ---\n");
printf("Product ID   : %d\n", p.id);
printf("Product Name : %s\n", p.name);
printf("Unit Price   : Rs. %.2f\n", p.price);
printf("Quantity     : %d\n", p.quantity);
printf("Total Amount : Rs. %.2f\n", totalBill);
printf("Discount     : Rs. %.2f\n", discount);
printf("Final Bill   : Rs. %.2f\n", finalBill);
return 0;
}