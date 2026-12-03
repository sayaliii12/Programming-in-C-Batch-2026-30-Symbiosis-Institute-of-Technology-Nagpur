#include <stdio.h>

struct Distance {
    int feet;
    float inch;
} d1, d2, result;

int main() {
    // Take first distance input
    printf("Enter 1st distance \n");
    printf("feet: ");
    scanf("%d", &d1.feet);
    printf("inch: ");
    scanf("%f", &d1.inch);

    // Take second distance input
    printf("Enter 2nd distance \n");
    printf("feet: ");
    scanf("%d", &d2.feet);
    printf("inch: ");
    scanf("%f", &d2.inch);

    // Adding distances
    result.feet = d1.feet + d2.feet;
    result.inch = d1.inch + d2.inch;

    // Convert inches (>=12) to feet
    while (result.inch >= 12.0) {
        result.inch -= 12.0;
        ++result.feet;
    }

    printf("Sum of distances = %d'-%.1f\"", result.feet, result.inch);

    return 0;
}
