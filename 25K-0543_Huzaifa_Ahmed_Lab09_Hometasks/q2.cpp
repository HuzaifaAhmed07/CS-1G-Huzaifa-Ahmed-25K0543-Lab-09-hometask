#include <stdio.h>
float average(float a, float b, float c) {
    float avg = (a + b + c) / 3;
    if (avg >= 50 && a >= 40 && b >= 40 && c >= 40) printf("PASS\n");
    else printf("FAIL\n");
    return avg;
}
int main() {
    float a, b, c;
    scanf("%f%f%f", &a, &b, &c);
    printf("Average: %.2f", average(a, b, c));
    return 0;
}

