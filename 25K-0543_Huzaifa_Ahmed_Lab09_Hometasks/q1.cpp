#include <stdio.h>
float transaction(float limit, float amount) {
    if (amount <= limit) {
        printf("APPROVED\n");
        return limit - amount;
    } else {
        printf("DECLINED\n");
        return limit;
    }
}
int main() {
    float limit, amount;
    scanf("%f%f", &limit, &amount);
    printf("Remaining limit: %.2f", transaction(limit, amount));
    return 0;
}

