#include <stdio.h>
float bill(float cost, int people) {
    float tax = cost * 0.08;
    float tip = cost > 50 ? cost * 0.15 : cost * 0.10;
    float service = people > 6 ? cost * 0.05 : 0;
    return cost + tax + tip + service;
}
int main() {
    float cost; int people;
    scanf("%f%d", &cost, &people);
    printf("Total bill: %.2f", bill(cost, people));
    return 0;
}

