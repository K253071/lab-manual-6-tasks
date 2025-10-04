#include <stdio.h>

int main() {
    int num, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num > 0) {
        if (num & 1)   // check last bit
            count++;
        num = num >> 1; // shift right
    }

    printf("Number of 1s in binary form: %d\n", count);

    return 0;
}


