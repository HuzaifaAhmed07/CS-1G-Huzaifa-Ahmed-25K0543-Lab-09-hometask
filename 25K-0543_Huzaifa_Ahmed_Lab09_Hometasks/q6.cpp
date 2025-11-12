#include <stdio.h>
void taxCalc(float income, float *tax, float *net) {
    if (income <= 20000) *tax = 0;
    else if (income <= 50000) *tax = (income - 20000) * 0.1;
    else *tax = 3000 + (income - 50000) * 0.2;
    *net = income - *tax;
}
int main() {
    float income, tax, net;
    scanf("%f", &income);
    taxCalc(income, &tax, &net);
    printf("Tax: %.2f\nNet Income: %.2f", tax, net);
    return 0;
}

