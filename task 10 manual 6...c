
#include <stdio.h>
#include <math.h>

int main() {
    double P, R, A;
    int N, t;

    printf("Enter the principal amount (P): ");
    scanf("%lf", &P);

    printf("Enter the annual interest rate (R in decimal, e.g., 5%% = 0.05): ");
    scanf("%lf", &R);

    printf("Enter the number of times interest is compounded per year (N): ");
    scanf("%d", &N);

    printf("Enter the number of years (t): ");
    scanf("%d", &t);

    A = P * pow((1 + R / N), N * t);

    printf("The future value of the investment is: %.2lf\n", A);

    return 0;
}
s
