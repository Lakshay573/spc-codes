#include <stdio.h>
int main()
{
    float u, a, t, S;
    printf("Enter initial velocity: ");
    scanf("%f", &u);

    printf("Enter acceleration: ");
    scanf("%f", &a);

    printf("Enter time: ");
    scanf("%f", &t);

    S = u*t+0.5*a*t*t;
    printf("Final Distance = %.2f", S);
    return 0;
}