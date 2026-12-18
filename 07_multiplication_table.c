#include <stdio.h>

int main() {
    int num, i;

    // Take a number
    printf("Enter a number: ");
    scanf("%d", &num);

    // Print multiplication table using loop
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}
