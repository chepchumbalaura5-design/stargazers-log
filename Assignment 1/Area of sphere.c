#include <stdio.h>

int main() {
    float radius, surfaceArea;
    const float PI = 3.142;

    printf("Enter the radius of the sphere: ");
    scanf("%f", &radius);

    surfaceArea = 4 * PI * radius * radius;

    printf("The surface area of the sphere is: %.2f", surfaceArea);

    return 0;
}

