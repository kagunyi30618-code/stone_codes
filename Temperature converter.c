#include <stdio.h>

float convertToCelsius(float fahrenheit) {
    return (fahrenheit - 32.0) * (5.0 / 9.0);
}

int main() {
    float tempF = 98.6;
    printf("%.1f°F is approximately %.2f°C\n", tempF, convertToCelsius(tempF));
    return 0;
}