
#include <stdio.h>

int main() {
    int num;

    // Take a number from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    // Check whether the number is even or odd
    if (num % 2 == 0) {
        printf("Even Number");
    }
    else {
        printf("Odd Number");
    }

    return 0;
}
