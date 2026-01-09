#include <stdio.h>

int main() {
    int i, j, k, n = 11;

    for (i = 1; i <= n / 2 + 1; i++) {
        for (j = 1; j <= n - i; j++) {
            printf(" ");
        }

        for (k = 1; k <= 2 * i - 1; k++) {
           printf("*");
        }

        printf("\n");
    }

    for (i = n / 2; i >= 1; i--) {
        for (j = n - i; j >= 1; j--) {
            printf(" ");
        }

        for (k = 1; k <= 2 * i - 1; k++) {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}

