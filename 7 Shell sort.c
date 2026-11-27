#include <stdio.h>

int main() {
    int a[8] = {64, 25, 12, 22, 11, 90, 45, 3};
    int n = 8, i, j, gap, temp;

    printf("Original array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    for (gap = n / 2; gap > 0; gap = gap / 2) {
        for (i = gap; i < n; i++) {
            temp = a[i];
            for (j = i; j >= gap && a[j - gap] > temp; j = j - gap) {
                a[j] = a[j - gap];
            }
            a[j] = temp;
        }
    }

    printf("\nSorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
