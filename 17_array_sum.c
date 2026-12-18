#include <stdio.h>

int main() {
    int arr[100], n, i, sum = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    // Take array elements
    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Calculate sum
    for (i = 0; i < n; i++) {
        sum = sum + arr[i];
    }

    printf("Sum of Array = %d", sum);

    return 0;
}
