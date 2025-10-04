#include <stdio.h>
#include <math.h>

int main() {
    double I, S, M;

    printf("Enter the intensity of the earthquake (I): ");
    scanf("%lf", &I);

    printf("Enter the standard reference value (S): ");
    scanf("%lf", &S);

    if (I <= 0 || S <= 0) {
        printf("Intensity and reference value must be positive numbers.\n");
        return 1;
    }

    M = log10(I / S);

    printf("The magnitude of the earthquake is: %.2lf\n", M);

    return 0;
}

