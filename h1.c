#include <stdio.h>

int main() {
    float meters;
    float centimeters;

    // Prompt the user to enter the length in meters
    printf("Enter the length in meters: ");

    // Read the input from the user
    scanf("%f", &meters);

    // Convert meters to centimeters
    centimeters = meters * 100.0;

    // Display the result
    printf("%.2f meters is equal to %.2f centimeters.\n", meters, centimeters);

    return 0;
}


