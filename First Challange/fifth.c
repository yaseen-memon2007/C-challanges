#include <stdio.h>

int main() {
    float B, H, area;

    printf("Enter base of triangle: ");
    scanf("%f", &B);

    printf("Enter height of triangle: ");
    scanf("%f", &H);

    area = 0.5 * B * H;

    printf("Area of triangle = %.2f\n", area);

    return 0;
}