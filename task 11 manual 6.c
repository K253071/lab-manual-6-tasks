#include <stdio.h>
#include <math.h>

int main() {
    double H, theta, L;

    printf("Enter the height of the building (H): ");
    scanf("%lf", &H);

    printf("Enter the angle of elevation (theta in radians): ");
    scanf("%lf", &theta);

    if (theta <= 0 || theta >= M_PI/2) {
        printf("Invalid angle! Theta must be between 0 and pi/2 radians.\n");
        return 1;
    }

    L = H / tan(theta);

    printf("The length of the shadow is: %.2lf\n", L);

    return 0;
}

