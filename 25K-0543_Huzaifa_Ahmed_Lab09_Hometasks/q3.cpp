#include <stdio.h>
int tempAlert(float t) {
    if (t > 35) { printf("HEAT ALERT\n"); return 1; }
    else if (t < 10) { printf("COLD ALERT\n"); return 2; }
    else if (t >= 15 && t <= 25) { printf("COMFORT ZONE\n"); return 3; }
    else { printf("NORMAL CONDITIONS\n"); return 4; }
}
int main() {
    float t; scanf("%f", &t);
    printf("Code: %d", tempAlert(t));
    return 0;
}

