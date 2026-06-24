#include <stdio.h>

int main() {
    float P, T, R, simpleInterest;

    printf("Enter Principal amount: ");
    scanf("%f", &P);

    printf("Enter Time: ");
    scanf("%f", &T);

    printf("Enter Rate of interest: ");
    scanf("%f", &R);

    simpleInterest = (P * T * R) / 100;

    printf("Simple Interest = %.2f\n", simpleInterest);

    return 0;
}