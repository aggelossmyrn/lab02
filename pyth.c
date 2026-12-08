#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, area, perimeter;

    printf("Enter first side (a): ");
    if (scanf("%lf", &a) != 1 || a <= 0) {
        return 1;
    }

    printf("Enter second side (b): ");
    if (scanf("%lf", &b) != 1 || b <= 0) {
        return 1;
    }

    c = sqrt(a * a + b * b);
    area = (a * b) / 2.0;
    perimeter = a + b + c;

    printf("Area: %.2lf\n", area);
    printf("Perimeter: %.2lf\n", perimeter);

    return 0;
}
