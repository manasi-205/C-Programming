#include <stdio.h>

int main() {
    float a, b, c, sum;

    printf("Enter three angles of a triangle:\n");
    scanf("%f%f%f", &a, &b, &c);

    sum = a + b + c;

    if (sum == 180 && a > 0 && b > 0 && c > 0)
        printf("The triangle is valid.\n");
    else
        printf("The triangle is not valid.\n");

    return 0;
}
