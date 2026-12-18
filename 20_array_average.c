#include <stdio.h>

int main() {
    int arr[100], n, i, sum = 0;
    float average;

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

    // Calculate average
    average = (float)sum / n;

    printf("Average = %.2f", average);

    return 0;
}
