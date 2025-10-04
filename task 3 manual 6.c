#include <stdio.h>

int main() {
    int balance = 50000;
    int withdraw;

    printf("Welcome to Simple ATM\n");
    printf("Your starting balance is: %d\n", balance);

    while (balance > 0) {
        printf("\nEnter amount to withdraw (0 to exit): ");
        scanf("%d", &withdraw);

        if (withdraw == 0) {
            printf("Thank you for using ATM. Goodbye!\n");
            break;
        }

        if (withdraw > balance) {
            printf("Insufficient balance! You only have %d left.\n", balance);
        } else {
            balance -= withdraw;
            printf("Withdrawal successful. Remaining balance: %d\n", balance);
        }
    }

    if (balance == 0) {
        printf("\nYour account balance is zero. No more withdrawals allowed.\n");
    }

    return 0;
}

