#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3;

    // Get user input
    printf("Enter name: ");
    scanf("%s", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks for 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    // Print details in a formatted way
    printf("\n--- Student Details ---\n");
    printf("Name    : %s\n", name);
    printf("Age     : %d\n", age);
    printf("Marks   : %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total   : %.2f\n", m1 + m2 + m3);
    printf("Average : %.2f\n", (m1 + m2 + m3) / 3.0);

    return 0;
}

