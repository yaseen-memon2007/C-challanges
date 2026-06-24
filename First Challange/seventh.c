#include <stdio.h>
#include <math.h>

int main() {
    float P, R, t, compoundInterest;

    printf("Enter Principal amount: ");
    scanf("%f", &P);

    printf("Enter Rate of interest: ");
    scanf("%f", &R);

    printf("Enter Time: ");
    scanf("%f", &t);

    compoundInterest = P * pow((1 + R / 100), t);

    printf("Compound Interest = %.2f\n", compoundInterest);

    return 0;
}