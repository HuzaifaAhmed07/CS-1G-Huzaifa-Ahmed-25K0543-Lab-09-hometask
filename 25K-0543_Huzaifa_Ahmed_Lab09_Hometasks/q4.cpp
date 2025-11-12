#include <stdio.h>
float shipping(float order, float weight) {
    if (order > 100) return order;
    if (weight < 2) return order + 10;
    if (weight <= 5) return order + 15;
    return order + 20;
}
int main() {
    float order, weight;
    scanf("%f%f", &order, &weight);
    printf("Total cost: %.2f", shipping(order, weight));
    return 0;
}

