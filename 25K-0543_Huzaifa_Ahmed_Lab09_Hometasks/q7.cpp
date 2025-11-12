#include <stdio.h>
float rent(int days, float km) {
    float cost = days * 40;
    float limit = days * 100;
    if (km > limit) cost += (km - limit) * 0.25;
    if (days >= 7) cost *= 0.9;
    return cost;
}
int main() {
    int days; float km;
    scanf("%d%f", &days, &km);
    printf("Total cost: %.2f", rent(days, km));
    return 0;
}

