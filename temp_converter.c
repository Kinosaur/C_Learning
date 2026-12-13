#include <stdio.h>

float celsiusToFahrenheit(float celsius) {
    float fahrenheit = (9.0 / 5.0) * celsius + 32;
    return fahrenheit;
}

int main() {
    float result = celsiusToFahrenheit(30);

    printf("%.2f\n", result);

    return 0;
}