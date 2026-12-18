#include <stdio.h>

int main() {
    int num, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Convert negative number to positive
    if (num < 0) {
        num = -num;
    }

    // Calculate sum of digits
    while (num > 0) {
        sum = sum + num % 10;
        num = num / 10;
    }

    printf("Sum of Digits = %d", sum);

    return 0;
}
