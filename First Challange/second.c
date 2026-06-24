#include <stdio.h>

int main()
{
    int num;
    float floatNum;

    printf("Enter an integer value: ");
    scanf("%d", &num);

    floatNum = (float)num;

    printf("Integer Value = %d\n", num);
    printf("Floating Point Value = %.2f\n", floatNum);

    return 0;
}