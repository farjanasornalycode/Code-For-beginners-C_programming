#include <stdio.h>

int main() {
    int num, i;
    long long fact = 1;

    // Take a number
    printf("Enter a number: ");
    scanf("%d", &num);

    // Calculate factorial
    if (num < 0) {
        printf("Factorial is not defined for negative numbers.");
    }
    else {
        for (i = 1; i <= num; i++) {
            fact = fact * i;
        }

        // Display factorial
        printf("Factorial = %lld", fact);
    }

    return 0;
}
