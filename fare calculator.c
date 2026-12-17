#include <stdio.h>

float calculateFare(float distance) {
    return distance * 50.0;
}

int main() {
    float distance = 10.0;
    printf("Total fare for %.1f km: KSh. %.2f\n", distance, calculateFare(distance));
    return 0;
}