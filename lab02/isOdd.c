#include "isOdd.h"
#include <stdio.h>

// isOdd function
int isOdd(int num) {
    if (num % 2 == 1) { //Check if number is divisible by 2
        printf("%d is odd.\n", num); //If not it is odd, print message
    } else {
        printf("%d is even.\n", num); //If yes it is even, print message
    }
    return 0;
}
