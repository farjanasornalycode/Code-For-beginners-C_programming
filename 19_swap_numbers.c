#include <stdio.h>

int main() {
    int a, b, temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Swap using a temporary variable
    temp = a;
    a = b;
    b = temp;

    printf("After Swapping:\n");
    printf("A = %d\n", a);
    printf("B = %d", b);

    return 0;
}
