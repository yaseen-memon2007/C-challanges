 #include <stdio.h>

int main() {
    float A, B, C, D, perimeter;

    printf("Enter side A: ");
    scanf("%f", &A);

    printf("Enter side B: ");
    scanf("%f", &B);

    printf("Enter side C: ");
    scanf("%f", &C);

    printf("Enter side D: ");
    scanf("%f", &D);

    perimeter = A + B + C + D;

    printf("Perimeter of rectangle ABCD = %.2f\n", perimeter);

    return 0;
}