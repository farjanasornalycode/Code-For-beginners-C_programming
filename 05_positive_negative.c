#include <stdio.h>
int main() {
    int num;

    // Take a number
    printf("Enter a number: ");
    scanf("%d", &num);

    // Check the number
    if (num > 0) {
        printf("Positive Number");
    }
    else if (num < 0) {
        printf("Negative Number");
    }
    else {
        printf("Zero");
    }

    return 0;
}
