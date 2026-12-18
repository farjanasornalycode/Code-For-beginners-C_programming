#include <stdio.h>

int main() {
    int num, i, isPrime = 1;

    // Take a number
    printf("Enter a number: ");
    scanf("%d", &num);

    // Numbers less than 2 are not prime
    if (num < 2) {
        isPrime = 0;
    }
    else {
        // Check divisibility
        for (i = 2; i <= num / i; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    // Display result
    if (isPrime == 1) {
        printf("Prime Number");
    }
    else {
        printf("Not a Prime Number");
    }

    return 0;
}
