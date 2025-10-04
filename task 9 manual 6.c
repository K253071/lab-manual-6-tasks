#include <stdio.h>
#include <math.h>

int main() {
    int people;
    double cost_per_person = 250.50, total_cost;

    printf("Enter the number of people in the group: ");
    scanf("%d", &people);

    if (people <= 0) {
        printf("Number of people must be positive.\n");
        return 1;
    }

    total_cost = ceil(people * cost_per_person);

    printf("The minimum total cost for the group is: %.0lf rupees\n", total_cost);

    return 0;
}

