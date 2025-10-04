#include <stdio.h>

int main() {
    int amount, quarters = 0, dimes = 0, nickels = 0, pennies = 0;

    printf("Enter the amount in cents: ");
    scanf("%d", &amount);

    while (amount >= 25) {
        quarters++;
        amount -= 25;
    }

    while (amount >= 10) {
        dimes++;
        amount -= 10;
    }

    while (amount >= 5) {
        nickels++;
        amount -= 5;
    }

    while (amount >= 1) {
        pennies++;
        amount -= 1;
    }

    printf("Coins needed:\n");
    printf("Quarters: %d\n", quarters);
    printf("Dimes: %d\n", dimes);
    printf("Nickels: %d\n", nickels);
    printf("Pennies: %d\n", pennies);

    return 0;
}

