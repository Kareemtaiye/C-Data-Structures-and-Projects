#include <stdio.h>

/*
1. Modufy the temp. coversion program to print a heading above the table
*/

int main() {
    float fahr, celsius;
    float lower, upper, step;

    lower = 0;
    upper = 300;
    step = 20;

    fahr = lower;

    // 1.
    printf("Celsius\tFahrenheit\n");

    while (fahr <= upper) {
        celsius = (5.0 / 9.0) * (fahr - 32);
        printf("%3.0f\t%6.2f\n", fahr, celsius);
        fahr = fahr + step;
    }

    // Variation
    printf("\n\n\n");
    printf("Celsius\tFahrenheit\n");
    for (fahr = lower; fahr <= upper; fahr = fahr + step) {
        printf("%3.0f\t%6.2f\n", fahr, (5.0 / 9.0) * (fahr - 32));
    }

    return 0;
}