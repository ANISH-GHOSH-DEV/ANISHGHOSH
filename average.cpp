#include <stdio.h>

int main() {
    int i, n;
    int sum = 0;
    double average;

    printf("Enter the size of an array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array size must be positive.\n");
        return 1;
    }

    int a[n];

    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &a[i]);
        sum += a[i];
    }

    average = (double)sum / n;

    printf("Sum=%d\n", sum);
    printf("Average=%.2f\n", average);

    return 0;
}
