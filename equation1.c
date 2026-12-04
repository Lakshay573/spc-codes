#include <stdio.h>
int main()
{
    float u, a, t, V;
    printf("Enter initial velocity: ");
    scanf("%f", &u);

    printf("Enter acceleration: ");
    scanf("%f", &a);

    printf("Enter time: ");
    scanf("%f", &t);
    V = u + a * t;
    printf("Final velocity = %.2f", V);
    return 0;
}