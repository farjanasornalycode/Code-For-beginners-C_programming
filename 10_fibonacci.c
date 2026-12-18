#include <stdio.h>

int main() {
    int n, i;
    int first = 0, second = 1, next;

    // Take number of terms
    printf("Enter number of terms: ");
    scanf("%d", &n);

    // Generate Fibonacci series
    for (i = 1; i <= n; i++) {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;
    }

    return 0;
}
