
#include <stdio.h>

int main() {
    int value, sum = 0;

    printf("Enter numbers to add (0 to stop):\n");

    
    printf("Enter a number: ");
    scanf("%d", &value);

    
    while (value != 0) {
        sum += value;
        printf("Current total: %d\n", sum);

        
        printf("Enter a number: ");
        scanf("%d", &value);
    }

    printf("Final total: %d\n", sum);

    return 0;
}

