#include <stdio.h>

int main() {
    int num, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Handle negative numbers
    if (num < 0) {
        num = -num;
    }

    // Count the digits
    if (num == 0) {
        count = 1;
    }
    else {
        while (num > 0) {
            count++;
            num = num / 10;
        }
    }

    printf("Total Digits = %d", count);

    return 0;
}
