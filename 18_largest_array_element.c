#include <stdio.h>

int main() {
    int arr[100], n, i, largest;

    printf("Enter array size: ");
    scanf("%d", &n);

    // Take array elements
    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Assume first element is largest
    largest = arr[0];

    // Find the largest element
    for (i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("Largest Element = %d", largest);

    return 0;
}
