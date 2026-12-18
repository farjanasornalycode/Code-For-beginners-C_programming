#include <stdio.h>

int main() {
    int num, reverse = 0, remainder;

    // Take a number from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    // Reverse the number
    while (num != 0) {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }

    // Display the reversed number
    printf("Reversed Number = %d", reverse);

    return 0;
}
