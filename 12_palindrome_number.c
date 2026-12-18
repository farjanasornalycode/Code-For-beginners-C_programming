#include <stdio.h>

int main() {
    int num, original, reverse = 0, remainder;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Store the original number
    original = num;

    // Reverse the number
    while (num > 0) {
        remainder = num % 10;
        reverse = reverse * 10 + remainder;
        num = num / 10;
    }

    // Check palindrome
    if (original >= 0 && original == reverse) {
        printf("Palindrome Number");
    }
    else {
        printf("Not a Palindrome Number");
    }

    return 0;
}
