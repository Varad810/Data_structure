#include <stdio.h>

int main() {
    int a[5];
    float b[5];
    char c[5];
    char d[5][20];
    int i;

    printf("Enter 5 integers: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter 5 floats: ");
    for (i = 0; i < 5; i++) {
        scanf("%f", &b[i]);
    }

    printf("Enter 5 characters: ");
    for (i = 0; i < 5; i++) {
        scanf(" %c", &c[i]);
    }

    printf("Enter 5 strings: ");
    for (i = 0; i < 5; i++) {
        scanf("%s", d[i]);
    }

    printf("\nIntegers: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    printf("\nFloats: ");
    for (i = 0; i < 5; i++) {
        printf("%.2f ", b[i]);
    }

    printf("\nCharacters: ");
    for (i = 0; i < 5; i++) {
        printf("%c ", c[i]);
    }

    printf("\nStrings: ");
    for (i = 0; i < 5; i++) {
        printf("%s ", d[i]);
    }

    return 0;
}
