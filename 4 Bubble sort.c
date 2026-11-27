#include <stdio.h>

int main() {
    int a[8] = {64, 25, 12, 22, 11, 90, 45, 3};
    int n = 8, i, j, temp;

    printf("Original array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("\nSorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
