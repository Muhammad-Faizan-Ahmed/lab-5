#include <stdio.h>

int main() {
    int ride;
    char dist_type;
    int baseFare = 0;

    printf("Select Ride Type (1,2,3 for economy,Buisness,luxury):\n");
    scanf("%d", &ride);

    printf("Enter distance type (s for short / l for long): ");
    scanf(" %c", &dist_type);  

    switch (ride) {
        case 1: // Economy
            if (dist_type == 's' || dist_type == 'S')
                baseFare = 100;
            else if (dist_type == 'l' || dist_type == 'L')
                baseFare = 300;
            else {
                printf("Invalid distance type!\n");
            }
            break;

        case 2: // Business
            if (dist_type == 's' || dist_type == 'S')
                baseFare = 100;
            else if (dist_type == 'l' || dist_type == 'L')
                baseFare = 300;
            else {
                printf("Invalid distance type!\n");
            }
            break;

        case 3: // Luxury
            if (dist_type == 's' || dist_type == 'S')
                baseFare = 100;
            else if (dist_type == 'l' || dist_type == 'L')
                baseFare = 300;
            else {
                printf("Invalid distance type!\n");
            }
            break;

        default:
            printf("Invalid ride type selected!\n");
    }
    printf("Assigned Base Fare: %d\n", baseFare);

    return 0;
}

