#include <stdio.h>

int main()
{
    float base, height, area;
    printf("Enter the base of triangle:");
    scanf("%f", &base);
    printf("Enter height of triangle:");
    scanf("%f", &height);
    area = 0.5*base*height;
    printf("\nArea of Triangle = %.2f\n",area);

    return 0;
}