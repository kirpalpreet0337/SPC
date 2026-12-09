#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1, d2, sum;

    printf("Enter first distance\n");
    printf("Feet: ");
    scanf("%d", &d1.feet);
    printf("Inches: ");
    scanf("%f", &d1.inch);

    printf("Enter second distance\n");
    printf("Feet: ");
    scanf("%d", &d2.feet);
    printf("Inches: ");
    scanf("%f", &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // 12 inches = 1 foot
    if (sum.inch >= 12) {
        sum.inch = sum.inch - 12;
        sum.feet = sum.feet + 1;
    }

    printf("\nSum of distances = %d feet %.2f inches\n", sum.feet, sum.inch);

    return 0;
}
