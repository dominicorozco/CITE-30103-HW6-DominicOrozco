#include <stdio.h>
#define PI_DEF 3.14159265358979323846

int main(void) {
    double radius;
    const double PI_CONST = 3.14159265358979323846;

    printf("Enter radius: ");
    scanf("%lf", &radius);

    double area = PI_DEF * radius * radius;
    double circumference = 2 * PI_CONST * radius;

    printf("Area (using #define PI) = %.2f\n", area);
    printf("Circumference (using const PI) = %.2f\n", circumference);

    return 0;
}

