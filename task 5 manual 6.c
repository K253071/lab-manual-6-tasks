#include <stdio.h>

int main() {
    int n,i;
    long long fact = 1; 

    printf("Enter number of participants: ");
    scanf("%d", &n);

    
    for (i = 1; i <= n; i++) {
        fact *= i;
    }

    printf("Total arrangements possible = %d! = %lld\n", n, fact);

    return 0;
}

