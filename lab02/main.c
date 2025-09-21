#include "isOdd.h"
#include <stdio.h>

// Main function
int main() {
    int num;
    printf("Enter an integer: "); // Prompt user for input
    scanf("%d", &num); // Read user input
    isOdd(num); // Call isOdd function w/ user input
    return 0;
}