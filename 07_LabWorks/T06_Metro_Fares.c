#include <stdio.h>

int main() {
    printf(" Metro Fare Calculator \n");

    while (1) {
        int distance, fares;
        float finalFare;

        printf("\nEnter total km traveled (0 to exit): ");
        scanf("%d", &distance);

        
        if (distance == 0) {
            printf("Exiting Metro Fare Calculator...\n");
            break;
        }

        
        if (distance <= 5) {
            fares = distance * 10;
        }
        else if (distance <= 10) {
            fares = (5 * 10) + (distance - 5) * 8;
        }
        else { // distance > 10
            fares = (5 * 10) + (5 * 8) + (distance - 10) * 5;
        }

        
        if (fares > 300) {
            finalFare = fares * 0.9;  // 10% off
            printf("Original Fare: %d\n", fares);
            printf("Discounted Fare (10%% off): %.2f\n", finalFare);
        }
        else {
            printf("Total Fare: %d (No discount)\n", fares);
        }
    }

    return 0;
}
