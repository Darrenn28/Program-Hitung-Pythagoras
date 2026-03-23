#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c;

    printf("=== PROGRAM PYTHAGORAS ===\n");
    printf("Masukkan sisi a: ");
    scanf("%f", &a);

    printf("Masukkan sisi b: ");
    scanf("%f", &b);

    // rumus pythagoras
    c = sqrt(a*a + b*b);

    printf("Sisi miring (c) = %.2f\n", c);

    return 0;
}