#include <stdio.h>

int main() {
    int requests;
    float surgeMultiplier;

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

    return 0;
}

