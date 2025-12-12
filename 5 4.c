#include <stdio.h>


int main() {
    float dist, base_fare, surgeMultiplier, totalFare;
    int ride, requests;

     printf("Select Ride Type (1,2,3 for economy,Buisness,luxury):\n");
    scanf("%d", &ride);

    printf("Enter distance (in km): ");
    scanf("%f", &distance);

    printf("Enter number of ride requests in area: ");
    scanf("%d", &requests);

    // Calculate surge multiplier (from Task 3)
    surgeMultiplier = sqrt(requests) / 2.0;
    if (surgeMultiplier > 3)
        surgeMultiplier = 3;

    if (ride == 1)
        base_fare = 50;
    else if (ride == 2)
        base_fare = 100;
    else if (ride == 3)
        base_fare = 200;
    else {
        printf("Invalid ride type!\n");
    }

    totalFare = distance * base_fare * surgeMultiplier;

    printf("Total Fare: %.2f\n", totalFare);

    return 0;
}

