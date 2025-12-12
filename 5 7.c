#include <stdio.h>

int main()
{
	int age, balance, ride, requests, points, discount;
    char dist_type;
    int baseFare = 0;
	float distance, base_fare, surgeMultiplier, totalFare, rating;
    
    
	printf("Enter age: ");
	scanf("%d", &age);
	printf("Enter Balance: ");
	scanf("%d", &balance);
	
	if (age<21){
		printf("Not eligible for ride (underage) \n");
	}
	else if (balance<200){
		printf("Not eligible (insufficient balance) \n");
	}
	else
	printf("Eligible for ride");
	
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
    
     printf("Enter number of ride requests: ");
    scanf("%d", &requests);

    if (requests < 0) {
        printf("Invalid input.\n");
        return 0;
    }

    surgeMultiplier = sqrt(requests) / 2.0;

    if (surgeMultiplier > 3)
    
		surgeMultiplier = 3;

    printf("Final Surge Multiplier: %.2f\n", surgeMultiplier);
    

    printf("Enter distance (in km): ");
    scanf("%f", &distance);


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
    
      printf("Enter loyalty points of passenger: ");
    scanf("%d", &points);

    discount = (points > 1000) ? 20.0 : 5.0;

    printf("Final Discount: %.1f%%\n", discount);
    
    printf("Enter driver rating (1 to 5): ");
    scanf("%f", &rating);

    printf("Enter driver distance from passenger (in km): ");
    scanf("%f", &distance);

    if (rating >= 4 && distance <= 5)
        printf("Top driver nearby\n");
    else if (rating >= 3 && distance <= 10)
        printf("Average driver assigned\n");
    else
        printf("No suitable driver available\n");
	
	return 0;
}

